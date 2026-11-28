/*
 * XREFs of _lambda_b506a142059b36b54689fb43a1167bb6_::operator() @ 0x180006434
 * Callers:
 *     EnumerateStateContainerItems @ 0x180006360 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180006718 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_b506a142059b36b54689fb43a1167bb6_::operator()(__int64 a1)
{
  _DWORD *v2; // r9
  __int64 result; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const char *v6; // rax
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v4 = -2147024890;
    v5 = 1573LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      v8);
    return v4;
  }
  if ( **(_DWORD **)(a1 + 8) > 3u )
  {
    LODWORD(v9) = **(_DWORD **)(a1 + 8);
    v6 = "Type %u";
    v7 = 1575LL;
    v4 = -2147024809;
LABEL_17:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      (int)v6,
      v9);
    return v4;
  }
  v2 = **(_DWORD ***)(a1 + 16);
  if ( !v2 )
  {
    v4 = -2147024809;
    v5 = 1576LL;
    goto LABEL_15;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    v4 = -2147024809;
    v5 = 1577LL;
    goto LABEL_15;
  }
  if ( **(_QWORD **)(a1 + 24) && !*v2 )
  {
    v4 = -2147024809;
    v5 = 1578LL;
    goto LABEL_15;
  }
  result = StateContainer::EnumerateContainerItems();
  v4 = result;
  if ( (_DWORD)result != -2147024637 && (_DWORD)result != -2147024774 )
  {
    if ( (int)result >= 0 )
      return 0LL;
    v6 = "EnumerateContainerItems %u";
    LODWORD(v9) = **(_DWORD **)(a1 + 8);
    v7 = 1589LL;
    goto LABEL_17;
  }
  return result;
}
