/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180232BA0
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180232CA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     GetProcAddress_0 @ 0x180239CDC (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x180239D00 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x180239D18 (LoadLibraryExW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v5; // al
  char v6; // al

  RtlAcquireSRWLockShared(&stru_1803A8B10);
  if ( byte_1803A8B08 )
  {
    *a1 = byte_1803A8B09;
    RtlReleaseSRWLockShared(&stru_1803A8B10);
  }
  else
  {
    RtlReleaseSRWLockShared(&stru_1803A8B10);
    RtlAcquireSRWLockExclusive(&stru_1803A8B10);
    if ( byte_1803A8B08 )
    {
      *a1 = byte_1803A8B09;
    }
    else
    {
      Library = LoadLibraryExW_0(L"ntdll.dll", 0LL, 0x800u);
      v3 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress_0(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v5 = RtlIsStateSeparationEnabled();
        byte_1803A8B08 = 1;
        v6 = v5 != 0;
        byte_1803A8B09 = v6;
      }
      else
      {
        v6 = byte_1803A8B09;
      }
      *a1 = v6;
      if ( v3 )
        FreeLibrary_0(v3);
    }
    RtlReleaseSRWLockExclusive(&stru_1803A8B10);
  }
  return 0LL;
}
