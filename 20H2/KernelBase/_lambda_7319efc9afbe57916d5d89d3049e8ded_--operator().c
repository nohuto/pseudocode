/*
 * XREFs of _lambda_7319efc9afbe57916d5d89d3049e8ded_::operator() @ 0x18008DED8
 * Callers:
 *     GetHivePath @ 0x18008DE50 (GetHivePath.c)
 * Callees:
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180005770 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_7319efc9afbe57916d5d89d3049e8ded_::operator()(__int64 a1)
{
  StateSpace *v2; // rcx
  int v3; // edx
  unsigned int *v4; // r9
  unsigned __int16 *v5; // r8
  int HivePath; // edi
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateSpace ***)a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 756LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8);
    return v8;
  }
  v3 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v3 - 1) > 3 )
  {
    LODWORD(v10) = **(_DWORD **)(a1 + 8);
    v8 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2F6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"Persist %u",
      v10);
    return v8;
  }
  v4 = **(unsigned int ***)(a1 + 16);
  if ( !v4 )
  {
    v8 = -2147024809;
    v9 = 759LL;
    goto LABEL_14;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v8 = -2147024809;
    v9 = 762LL;
    goto LABEL_14;
  }
  v5 = **(unsigned __int16 ***)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v8 = -2147024809;
    v9 = 765LL;
    goto LABEL_14;
  }
  HivePath = StateSpace::GetHivePath(v2, v3, v5, v4);
  result = 2147942522LL;
  if ( HivePath != -2147024774 )
  {
    if ( HivePath < 0 )
    {
      LODWORD(v10) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x303,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)HivePath,
        (int)"GetHivePath %u",
        v10);
      return (unsigned int)HivePath;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
