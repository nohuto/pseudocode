/*
 * XREFs of EnumerateStateAtomValues @ 0x18006FE80
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002C310 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateStateAtomValues(_RTL_SRWLOCK *a1, struct tag_STATE_ENUM_ITEM *a2, unsigned int *a3)
{
  int v4; // eax
  int v5; // ebx
  unsigned int v6; // r8d
  DWORD v7; // ecx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 1906LL;
    goto LABEL_18;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v9 = 1907LL;
    goto LABEL_18;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v9 = 1908LL;
      goto LABEL_18;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v9 = 1909LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
LABEL_6:
  v4 = StateAtom::EnumerateSettingNodes(a1, a2, a3);
  v5 = v4;
  if ( v4 == -2147024774 )
  {
    v5 = -2147024774;
LABEL_24:
    if ( !a2 )
    {
      v7 = 122;
LABEL_13:
      SetLastError_0(v7);
      return 0LL;
    }
LABEL_11:
    Logging::LogApiSetError(L"EnumerateStateAtomValues", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x784,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x784, v6, (const char *)0x8007054FLL, v10);
      JUMPOUT(0x18009EAB4LL);
    }
    v7 = (unsigned __int16)v5;
    goto LABEL_13;
  }
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v5 < 0 )
  {
    if ( v5 != -2147024774 )
      goto LABEL_11;
    goto LABEL_24;
  }
  SetLastError_0(0);
  return 1LL;
}
