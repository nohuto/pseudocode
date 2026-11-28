/*
 * XREFs of DeleteStateContainerValue @ 0x180062220
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800622A8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeleteStateContainerValue(StateContainer *this, char *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h]
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_START);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (int)"LogEvent DELETE_SETTING_START",
      v9);
  if ( !this )
  {
    v5 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5EB,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_12:
    Logging::LogApiSetError(L"DeleteStateContainerValue", v5);
    goto LABEL_7;
  }
  v5 = StateContainer::DeleteSetting(this, (const unsigned __int16 *)a2);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5EE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      (int)"DeleteSetting %ws",
      a2);
  else
    v5 = 0;
  if ( v5 < 0 )
    goto LABEL_12;
LABEL_7:
  v6 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_STOP);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (int)"LogEvent DELETE_SETTING_STOP",
      v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5F7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x5F7,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5,
        v8);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v5);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
