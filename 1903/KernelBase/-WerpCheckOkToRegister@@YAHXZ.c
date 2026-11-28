/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x1800434A4
 * Callers:
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180042E2C (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18004306C (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18005E0BC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18005E3EC (WerpRegisterFile.c)
 *     WerpUnregisterFile @ 0x18005E67C (WerpUnregisterFile.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F0B94 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x1800F0D98 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800F0F5C (WerpRegisterMetadata.c)
 *     WerpUnregisterDumpCollection @ 0x1800F11D0 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800F1340 (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180043544 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800435A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800435F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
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
