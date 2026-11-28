/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DA2E0
 * Callers:
 *     WriteStateAtomValue @ 0x180009A30 (WriteStateAtomValue.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180009FC4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18000C96C (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180090528 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800DB2E8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000C294 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800DA0E8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogWriteSettingError(__int64 a1)
{
  int v1; // edi
  int PackageFamilyName; // ebx
  __int64 v3; // rdx
  unsigned __int16 v5[72]; // [rsp+20h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = a1;
  PackageFamilyName = Logging::GetPackageFamilyName(a1, v5);
  if ( PackageFamilyName < 0 )
  {
    v3 = 109LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)PackageFamilyName);
    return (unsigned int)PackageFamilyName;
  }
  PackageFamilyName = Logging::LogEvent(&APPMODELSTATE_WRITESETTING_ERROR_EVENT, v5, v1);
  if ( PackageFamilyName < 0 )
  {
    v3 = 110LL;
    goto LABEL_3;
  }
  return 0LL;
}
