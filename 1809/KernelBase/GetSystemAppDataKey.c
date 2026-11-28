/*
 * XREFs of GetSystemAppDataKey @ 0x180018010
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180018090 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(StateSpace *a1, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int SystemAppDataKey; // eax
  int v6; // ebx
  DWORD v7; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 712LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    goto LABEL_19;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 713LL;
    goto LABEL_15;
  }
  if ( *a4 && !a3 )
  {
    v6 = -2147024809;
    v9 = 714LL;
    goto LABEL_15;
  }
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(a1, a2, a3, a4);
  v6 = SystemAppDataKey;
  if ( SystemAppDataKey == -2147024774 )
    goto LABEL_6;
  if ( SystemAppDataKey < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey,
      v11);
  else
    v6 = 0;
  if ( v6 >= 0 )
    goto LABEL_12;
  if ( v6 == -2147024774 )
  {
LABEL_6:
    if ( !a3 )
    {
      v7 = 122;
LABEL_8:
      SetLastError_0(v7);
      return 0LL;
    }
  }
LABEL_19:
  Logging::LogApiSetError(L"GetSystemAppDataKey", v6);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x2D9, v10, (const char *)(unsigned int)v6, v12);
      __debugbreak();
    }
    v7 = (unsigned __int16)v6;
    goto LABEL_8;
  }
LABEL_12:
  SetLastError_0(0);
  return 1LL;
}
