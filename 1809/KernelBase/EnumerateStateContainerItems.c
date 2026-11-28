/*
 * XREFs of EnumerateStateContainerItems @ 0x18000C600
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DC164 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DCB00 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18000C870 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateStateContainerItems(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 1546LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      v10);
LABEL_18:
    Logging::LogApiSetError(L"EnumerateStateContainerItems", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x621,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      v10);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x621, v8, (const char *)v6, v11);
      __debugbreak();
    }
    goto LABEL_15;
  }
  if ( a2 > 3 )
  {
    v6 = -2147024809;
    v9 = 1547LL;
    goto LABEL_22;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 1548LL;
    goto LABEL_22;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v9 = 1549LL;
      goto LABEL_22;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_7;
  }
  if ( !*a4 )
  {
    v6 = -2147024809;
    v9 = 1550LL;
    goto LABEL_22;
  }
LABEL_7:
  v5 = StateContainer::EnumerateContainerItems();
  v6 = v5;
  if ( v5 != -2147024637 && v5 != -2147024774 )
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x618,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5,
        v10);
    else
      v6 = 0;
  }
  if ( (v6 & 0x80000000) == 0 )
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
