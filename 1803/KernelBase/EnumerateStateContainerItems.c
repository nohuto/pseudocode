/*
 * XREFs of EnumerateStateContainerItems @ 0x180065F70
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800C7580 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C7EBC (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002D508 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateStateContainerItems(__int64 *a1, unsigned int a2, __int64 a3, int *a4)
{
  int v5; // eax
  int v6; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 1536LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_18:
    Logging::LogApiSetError(L"EnumerateStateContainerItems", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x617,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x617, v8, (const char *)0x8007054FLL, v10);
      __debugbreak();
    }
    goto LABEL_15;
  }
  if ( a2 > 3 )
  {
    v6 = -2147024809;
    v9 = 1537LL;
    goto LABEL_24;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 1538LL;
    goto LABEL_24;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v9 = 1539LL;
      goto LABEL_24;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_7;
  }
  if ( !*a4 )
  {
    v6 = -2147024809;
    v9 = 1540LL;
    goto LABEL_24;
  }
LABEL_7:
  v5 = StateContainer::EnumerateContainerItems(a1, a2, a3, a4);
  v6 = v5;
  if ( v5 != -2147024637 && v5 != -2147024774 )
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60E,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5);
    else
      v6 = 0;
  }
  if ( v6 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  if ( (v6 != -2147024774 || a3) && v6 != -2147024637 )
    goto LABEL_18;
LABEL_15:
  SetLastError_0((unsigned __int16)v6);
  return 0LL;
}
