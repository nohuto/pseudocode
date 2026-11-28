/*
 * XREFs of _lambda_41f00f4b1cee7df7127ebfeef6d365ad_::operator() @ 0x18008D274
 * Callers:
 *     EnumerateStateContainerItems @ 0x18000A850 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002657C (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 */

__int64 __fastcall lambda_41f00f4b1cee7df7127ebfeef6d365ad_::operator()(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int v4; // edx
  int *v5; // r9
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1550LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v1);
    return v1;
  }
  v4 = **(_DWORD **)(a1 + 8);
  if ( v4 > 3 )
  {
    v1 = -2147024809;
    v2 = 1551LL;
    goto LABEL_3;
  }
  v5 = **(int ***)(a1 + 16);
  if ( !v5 )
  {
    v1 = -2147024809;
    v2 = 1552LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    v1 = -2147024809;
    v2 = 1553LL;
    goto LABEL_3;
  }
  v6 = **(_QWORD **)(a1 + 24);
  if ( v6 && !*v5 )
  {
    v1 = -2147024809;
    v2 = 1554LL;
    goto LABEL_3;
  }
  result = StateContainer::EnumerateContainerItems(**(__int64 ***)a1, v4, v6, v5);
  v1 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024637 )
  {
    if ( (int)result < 0 )
    {
      v2 = 1564LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
