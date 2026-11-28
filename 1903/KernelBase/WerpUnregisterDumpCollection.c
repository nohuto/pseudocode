/*
 * XREFs of WerpUnregisterDumpCollection @ 0x1800F11D0
 * Callers:
 *     WerUnregisterAdditionalProcess @ 0x1800B88B0 (WerUnregisterAdditionalProcess.c)
 *     WerpRegisterDumpCollection @ 0x1800F0D98 (WerpRegisterDumpCollection.c)
 * Callees:
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800434A4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180043544 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800435A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800435F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x1800EF5F8 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x1800EF778 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 */

__int64 __fastcall WerpUnregisterDumpCollection(int a1)
{
  unsigned int DumpCollectionByPid; // ebx
  struct _PEB *v4; // rdi
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi
  struct _WER_DUMP_COLLECTION *v6; // [rsp+38h] [rbp+10h] BYREF
  struct _WER_DUMP_COLLECTION *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  DumpCollectionByPid = -2147023728;
  if ( !a1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1650);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1656);
    return 2147947423LL;
  }
  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1664LL);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1670LL);
    return 2147500037LL;
  }
  WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v4->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
  {
    DumpCollectionByPid = _FindDumpCollectionByPid(a1, &v7, &v6);
    if ( !DumpCollectionByPid )
      DumpCollectionByPid = _DeleteElement(WerRegistrationData, (void **)v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1680);
  }
  RtlReleasePebLock();
  return DumpCollectionByPid;
}
