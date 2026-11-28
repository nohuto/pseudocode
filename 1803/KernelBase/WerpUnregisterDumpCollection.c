/*
 * XREFs of WerpUnregisterDumpCollection @ 0x180002E08
 * Callers:
 *     WerpRegisterDumpCollection @ 0x180002C18 (WerpRegisterDumpCollection.c)
 *     WerUnregisterAdditionalProcess @ 0x180002E00 (WerUnregisterAdditionalProcess.c)
 * Callees:
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x180002ED4 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x180002F90 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800455C4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180045654 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800456AC (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800456F0 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpUnregisterDumpCollection(unsigned int a1)
{
  unsigned int DumpCollectionByPid; // ebx
  struct _PEB *v3; // rdi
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
  v3 = WerpCurrentPeb();
  if ( !v3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1664LL);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1670LL);
    return 2147500037LL;
  }
  WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v3->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    DumpCollectionByPid = _FindDumpCollectionByPid(a1, &v7, &v6);
    if ( !DumpCollectionByPid )
      DumpCollectionByPid = _DeleteElement(WerRegistrationData, v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1680);
  }
  RtlReleasePebLock();
  return DumpCollectionByPid;
}
