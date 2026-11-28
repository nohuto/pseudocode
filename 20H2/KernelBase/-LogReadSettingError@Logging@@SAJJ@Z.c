/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180103D4C
 * Callers:
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18000665C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180006924 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ReadStateAtomValue @ 0x1800162C0 (ReadStateAtomValue.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800190B0 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180019478 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180005E58 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180103A88 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogReadSettingError(char *a1)
{
  int v1; // edi
  unsigned int PackageFamilyName; // ebx
  int v4; // eax
  char *v5; // [rsp+28h] [rbp-C0h]
  int v6; // [rsp+30h] [rbp-B8h]
  char v7[2]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = (int)a1;
  PackageFamilyName = Logging::GetPackageFamilyName((__int64)a1, (unsigned __int16 *)v7);
  if ( (PackageFamilyName & 0x80000000) != 0 )
  {
    LODWORD(v5) = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)PackageFamilyName,
      (int)"GetPackageFamilyName 0x%0x",
      v5);
    return PackageFamilyName;
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, v7, v1);
  PackageFamilyName = v4;
  if ( v4 < 0 )
  {
    v6 = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (int)"LogEvent %ws hr 0x%0x",
      v7,
      v6);
    return PackageFamilyName;
  }
  return 0LL;
}
