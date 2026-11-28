/*
 * XREFs of ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D5C84
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18006BEE0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18005D9B4 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D9844 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1801DD270 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_FilterItems(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 904) )
  {
    if ( a2
      || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 960) + 24LL))(
            *(_QWORD *)(a1 + 960),
            15LL,
            &v6),
          v6 != a2)
      || *(_DWORD *)(a1 + 440) != a2
      || (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
      && (*(_DWORD *)(a1 + 1100) != a2 || *(_QWORD *)(a1 + 1104)) )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      CDefView::_InvokeFilterOperation(a1, a2, a3);
    }
  }
}
