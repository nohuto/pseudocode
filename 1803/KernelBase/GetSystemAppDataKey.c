/*
 * XREFs of GetSystemAppDataKey @ 0x180028CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180029B38 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(StateSpace *a1, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int SystemAppDataKey; // eax
  int v6; // ebx
  DWORD v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 712LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_17;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 713LL;
    goto LABEL_16;
  }
  if ( *a4 && !a3 )
  {
    v6 = -2147024809;
    v9 = 714LL;
    goto LABEL_16;
  }
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(a1, a2, a3, a4);
  v6 = SystemAppDataKey;
  if ( SystemAppDataKey == -2147024774 )
  {
    v6 = -2147024774;
  }
  else
  {
    if ( SystemAppDataKey < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D0,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SystemAppDataKey);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v6 != -2147024774 )
      goto LABEL_17;
  }
  if ( a3 )
  {
LABEL_17:
    Logging::LogApiSetError(L"GetSystemAppDataKey", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x2D9, v10, (const char *)0x8007054FLL, v11);
      __debugbreak();
    }
    v8 = (unsigned __int16)v6;
    goto LABEL_13;
  }
  v8 = 122;
LABEL_13:
  SetLastError_0(v8);
  return 0LL;
}
