/*
 * XREFs of QueryStateAtomValueInfo @ 0x1800130F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800131B4 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QueryStateAtomValueInfo(StateAtom *a1, const unsigned __int16 *a2, enum tag_STATE_VALUE_TYPE *a3)
{
  int SettingInfo; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    SettingInfo = -2147024890;
    v6 = 1859LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SettingInfo,
      v7);
    goto LABEL_8;
  }
  if ( !a3 )
  {
    SettingInfo = -2147024809;
    v6 = 1860LL;
    goto LABEL_12;
  }
  SettingInfo = StateAtom::GetSettingInfo(a1, a2, a3);
  if ( SettingInfo < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x746,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SettingInfo,
      (int)"GetSettingInfo %ws",
      (const char *)a2);
  else
    SettingInfo = 0;
  if ( SettingInfo >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_8:
  Logging::LogApiSetError((char *)L"QueryStateAtomValueInfo", SettingInfo);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x74E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)SettingInfo,
    v7);
  if ( (SettingInfo & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x74E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SettingInfo,
      v8);
    JUMPOUT(0x180098F20LL);
  }
  SetLastError_0((unsigned __int16)SettingInfo);
  return 0LL;
}
