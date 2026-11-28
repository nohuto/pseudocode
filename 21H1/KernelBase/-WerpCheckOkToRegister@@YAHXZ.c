/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x180034494
 * Callers:
 *     WerpRegisterMetadata @ 0x180002F9C (WerpRegisterMetadata.c)
 *     WerpUnregisterMetadata @ 0x18000323C (WerpUnregisterMetadata.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180033DF4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180034058 (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18005BB7C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18005BEAC (WerpRegisterFile.c)
 *     WerpUnregisterFile @ 0x18005C13C (WerpUnregisterFile.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800FB1AC (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x1800FB3BC (WerpRegisterDumpCollection.c)
 *     WerpUnregisterDumpCollection @ 0x1800FB584 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180034534 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180034598 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800345E8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 WerpCheckOkToRegister(void)
{
  struct _PEB *v0; // rdi
  unsigned int v1; // ebx
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi

  v0 = WerpCurrentPeb();
  v1 = 0;
  if ( !v0 )
    return 1LL;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 557);
    return 0LL;
  }
  else
  {
    WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v0->WerRegistrationData;
    if ( WerRegistrationData )
    {
      if ( (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 574);
      else
        LOBYTE(v1) = *((_DWORD *)WerRegistrationData + 566) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}
