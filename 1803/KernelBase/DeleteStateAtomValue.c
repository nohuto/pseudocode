/*
 * XREFs of DeleteStateAtomValue @ 0x18006ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18002B854 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x18002C0E8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeleteStateAtomValue(_RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_START);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4);
  if ( !this )
  {
    v6 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FE,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_12:
    Logging::LogApiSetError(L"DeleteStateAtomValue", v6);
    goto LABEL_7;
  }
  v5 = StateAtom::DeleteSetting(this, a2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x700,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
  else
    v6 = 0;
  if ( v6 < 0 )
    goto LABEL_12;
LABEL_7:
  v7 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_STOP);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v7);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x709,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x709, v9, (const char *)0x8007054FLL, v10);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v6);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
