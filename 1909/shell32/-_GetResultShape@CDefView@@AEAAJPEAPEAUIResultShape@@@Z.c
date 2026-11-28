/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x18005D94C
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18005D9EC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B85F4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IResultShape **); // rcx

  *a2 = 0LL;
  v5 = -2147467259;
  if ( (CDefView::_GetViewFlags(this, a2, a3) & 0x1000) != 0 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IResultShape **))*((_QWORD *)this + 179);
    if ( !v8 )
      return v5;
    return (unsigned int)(**v8)(v8, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 163)
                                                                                           + 264LL))(
                           *((_QWORD *)this + 163),
                           &GUID_6bc63938_8254_4965_9680_565933185060,
                           a2);
  }
}
