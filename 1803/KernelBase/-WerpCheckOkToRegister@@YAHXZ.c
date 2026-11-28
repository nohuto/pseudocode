/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x1800455C4
 * Callers:
 *     WerpRegisterDumpCollection @ 0x180002C18 (WerpRegisterDumpCollection.c)
 *     WerpUnregisterDumpCollection @ 0x180002E08 (WerpUnregisterDumpCollection.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800446E8 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x1800449E8 (WerpRegisterFile.c)
 *     WerpUnregisterFile @ 0x180044E00 (WerpUnregisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180044FC4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18004511C (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800DF754 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterMetadata @ 0x1800DF928 (WerpRegisterMetadata.c)
 *     WerpUnregisterMetadata @ 0x1800DFB78 (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180045654 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800456AC (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800456F0 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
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
