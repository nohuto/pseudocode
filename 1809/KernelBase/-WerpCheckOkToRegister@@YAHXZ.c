/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x1800408C4
 * Callers:
 *     WerpUnregisterFile @ 0x18003FE6C (WerpUnregisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180040248 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180040488 (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterFile @ 0x180041390 (WerpRegisterFile.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180041DCC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F2B68 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x1800F2D78 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800F2F3C (WerpRegisterMetadata.c)
 *     WerpUnregisterDumpCollection @ 0x1800F31B0 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800F3320 (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180040964 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800409C8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180040A18 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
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
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 556);
    return 0LL;
  }
  else
  {
    WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v0->WerRegistrationData;
    if ( WerRegistrationData )
    {
      if ( (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 573);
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
