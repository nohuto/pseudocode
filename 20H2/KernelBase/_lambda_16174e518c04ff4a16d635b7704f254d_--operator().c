/*
 * XREFs of _lambda_16174e518c04ff4a16d635b7704f254d_::operator() @ 0x1800141FC
 * Callers:
 *     GetStateFolder @ 0x180014170 (GetStateFolder.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180014290 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_16174e518c04ff4a16d635b7704f254d_::operator()(__int64 a1)
{
  _DWORD *v2; // r9
  int StateFolder; // edi
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 258LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    return v5;
  }
  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 1) > 3 )
  {
    LODWORD(v7) = **(_DWORD **)(a1 + 8);
    v5 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsPersistAttribInRange %u",
      v7);
    return v5;
  }
  v2 = **(_DWORD ***)(a1 + 16);
  if ( !v2 )
  {
    v5 = -2147024809;
    v6 = 261LL;
    goto LABEL_14;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    v5 = -2147024809;
    v6 = 264LL;
    goto LABEL_14;
  }
  if ( **(_QWORD **)(a1 + 24) && !*v2 )
  {
    v5 = -2147024809;
    v6 = 267LL;
    goto LABEL_14;
  }
  StateFolder = StateSpace::GetStateFolder();
  result = 2147942522LL;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
    {
      LODWORD(v7) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x111,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateFolder,
        (int)"GetStateFolder %u",
        v7);
      return (unsigned int)StateFolder;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
