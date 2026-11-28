/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x1800BA9BC
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800BA79C (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18008BA34 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IResultShape **); // rcx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (CDefView::_GetViewFlags((__int64)this) & 0x1000) != 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IResultShape **))*((_QWORD *)this + 179);
    if ( !v7 )
      return v4;
    return (unsigned int)(**v7)(v7, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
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
