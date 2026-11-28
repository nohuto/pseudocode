/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800E148C
 * Callers:
 *     ReadStateAtomValue @ 0x1800146D0 (ReadStateAtomValue.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180017944 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180017D1C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x1800460EC (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800463B4 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180046738 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800E11C8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogReadSettingError(__int64 a1)
{
  int v1; // edi
  unsigned int PackageFamilyName; // ebx
  int v4; // eax
  char *v5; // [rsp+28h] [rbp-C0h]
  int v6; // [rsp+30h] [rbp-B8h]
  unsigned __int16 v7[72]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = a1;
  PackageFamilyName = Logging::GetPackageFamilyName(a1, v7);
  if ( (PackageFamilyName & 0x80000000) != 0 )
  {
    LODWORD(v5) = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)PackageFamilyName,
      (__int64)"GetPackageFamilyName 0x%0x",
      v5);
    return PackageFamilyName;
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, (char *)v7, v1);
  PackageFamilyName = v4;
  if ( v4 < 0 )
  {
    v6 = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (__int64)"LogEvent %ws hr 0x%0x",
      (const char *)v7,
      v6);
    return PackageFamilyName;
  }
  return 0LL;
}
