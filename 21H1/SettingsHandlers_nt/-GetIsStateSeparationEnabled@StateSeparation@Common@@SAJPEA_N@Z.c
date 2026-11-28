/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18022EC00
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18022ED04 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     GetProcAddress_0 @ 0x180235D3C (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x180235D60 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x180235D78 (LoadLibraryExW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v5; // al
  char v6; // al

  RtlAcquireSRWLockShared(&stru_1803A28A0);
  if ( byte_1803A2898 )
  {
    *a1 = byte_1803A2899;
    RtlReleaseSRWLockShared(&stru_1803A28A0);
  }
  else
  {
    RtlReleaseSRWLockShared(&stru_1803A28A0);
    RtlAcquireSRWLockExclusive(&stru_1803A28A0);
    if ( byte_1803A2898 )
    {
      *a1 = byte_1803A2899;
    }
    else
    {
      Library = LoadLibraryExW_0(L"ntdll.dll", 0LL, 0x800u);
      v3 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress_0(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v5 = RtlIsStateSeparationEnabled();
        byte_1803A2898 = 1;
        v6 = v5 != 0;
        byte_1803A2899 = v6;
      }
      else
      {
        v6 = byte_1803A2899;
      }
      *a1 = v6;
      if ( v3 )
        FreeLibrary_0(v3);
    }
    RtlReleaseSRWLockExclusive(&stru_1803A28A0);
  }
  return 0LL;
}
