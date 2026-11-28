/*
 * XREFs of GetSystemAppDataKey @ 0x180070770
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800707F4 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(StateSpace *a1, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int SystemAppDataKey; // ebx
  DWORD v6; // ecx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    SystemAppDataKey = -2147024890;
    v8 = 718LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey);
    goto LABEL_18;
  }
  if ( !a4 )
  {
    SystemAppDataKey = -2147024809;
    v8 = 719LL;
    goto LABEL_15;
  }
  if ( *a4 && !a3 )
  {
    SystemAppDataKey = -2147024809;
    v8 = 720LL;
    goto LABEL_15;
  }
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(a1, a2, a3, a4);
  if ( SystemAppDataKey == -2147024774 )
  {
    if ( !a3 )
    {
      v6 = 122;
LABEL_8:
      SetLastError_0(v6);
      return 0LL;
    }
LABEL_18:
    Logging::LogApiSetError((char *)L"GetSystemAppDataKey", SystemAppDataKey);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      736LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey);
    if ( (SystemAppDataKey & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x2E0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SystemAppDataKey,
        v9);
      __debugbreak();
    }
    v6 = (unsigned __int16)SystemAppDataKey;
    goto LABEL_8;
  }
  if ( SystemAppDataKey < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2D7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey,
      (__int64)"GetSystemAppDataKey",
      v10);
  else
    SystemAppDataKey = 0;
  if ( SystemAppDataKey < 0 )
    goto LABEL_18;
  SetLastError_0(0);
  return 1LL;
}
