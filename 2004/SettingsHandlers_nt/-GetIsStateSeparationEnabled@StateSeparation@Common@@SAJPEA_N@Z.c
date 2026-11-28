/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180230480
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180230584 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     GetProcAddress_0 @ 0x1802375BC (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x1802375E0 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x1802375F8 (LoadLibraryExW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v5; // al
  char v6; // al

  RtlAcquireSRWLockShared(&stru_1803A3998);
  if ( byte_1803A3990 )
  {
    *a1 = byte_1803A3991;
    RtlReleaseSRWLockShared(&stru_1803A3998);
  }
  else
  {
    RtlReleaseSRWLockShared(&stru_1803A3998);
    RtlAcquireSRWLockExclusive(&stru_1803A3998);
    if ( byte_1803A3990 )
    {
      *a1 = byte_1803A3991;
    }
    else
    {
      Library = LoadLibraryExW_0(L"ntdll.dll", 0LL, 0x800u);
      v3 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress_0(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v5 = RtlIsStateSeparationEnabled();
        byte_1803A3990 = 1;
        v6 = v5 != 0;
        byte_1803A3991 = v6;
      }
      else
      {
        v6 = byte_1803A3991;
      }
      *a1 = v6;
      if ( v3 )
        FreeLibrary_0(v3);
    }
    RtlReleaseSRWLockExclusive(&stru_1803A3998);
  }
  return 0LL;
}
