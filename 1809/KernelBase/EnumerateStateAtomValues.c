/*
 * XREFs of EnumerateStateAtomValues @ 0x18000CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18000C340 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateStateAtomValues(_RTL_SRWLOCK *a1, struct tag_STATE_ENUM_ITEM *a2, unsigned int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  DWORD v7; // ecx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 1916LL;
    goto LABEL_19;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v9 = 1917LL;
    goto LABEL_19;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v9 = 1918LL;
      goto LABEL_19;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v9 = 1919LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v10);
    goto LABEL_11;
  }
LABEL_6:
  v4 = StateAtom::EnumerateSettingNodes(a1, a2, a3);
  v5 = v4;
  if ( v4 == -2147024774 )
  {
    v5 = -2147024774;
LABEL_25:
    if ( !a2 )
    {
      v7 = 122;
LABEL_14:
      SetLastError_0(v7);
      return 0LL;
    }
LABEL_11:
    Logging::LogApiSetError(L"EnumerateStateAtomValues", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v10);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x78E, v6, (const char *)v5, v11);
      __debugbreak();
    }
    v7 = (unsigned __int16)v5;
    goto LABEL_14;
  }
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x785,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v10);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( v5 != -2147024774 )
      goto LABEL_11;
    goto LABEL_25;
  }
  SetLastError_0(0);
  return 1LL;
}
