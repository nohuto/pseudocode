/*
 * XREFs of _lambda_1767ce92012618ca4b21bf53e28f3fa9_::operator() @ 0x18008D7EC
 * Callers:
 *     GetStateFolder @ 0x180075320 (GetStateFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18002545C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_1767ce92012618ca4b21bf53e28f3fa9_::operator()(__int64 a1)
{
  int StateFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  int v4; // edx
  unsigned int *v5; // r9
  unsigned __int16 *v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    StateFolder = -2147024890;
    v2 = 253LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateFolder);
    return (unsigned int)StateFolder;
  }
  v4 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v4 - 1) > 3 )
  {
    StateFolder = -2147024809;
    v2 = 254LL;
    goto LABEL_3;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    StateFolder = -2147024809;
    v2 = 255LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    StateFolder = -2147024809;
    v2 = 258LL;
    goto LABEL_3;
  }
  v6 = **(unsigned __int16 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    StateFolder = -2147024809;
    v2 = 261LL;
    goto LABEL_3;
  }
  StateFolder = StateSpace::GetStateFolder(**(StateSpace ***)a1, v4, v6, v5);
  result = 2147942522LL;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
    {
      v2 = 267LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
