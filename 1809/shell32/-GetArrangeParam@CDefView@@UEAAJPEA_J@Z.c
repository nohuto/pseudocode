/*
 * XREFs of ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z @ 0x1801C1E70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18008CB80 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetArrangeParam(CDefView *this, __int64 *a2)
{
  int SortColumn; // r8d
  unsigned int v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  SortColumn = CDefView::OnGetSortColumn((__int64)this + 304, 0, (__int64)v7);
  if ( SortColumn >= 0 )
  {
    SortColumn = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**((_QWORD **)this + 160) + 216LL))(
                   *((_QWORD *)this + 160),
                   2LL,
                   v7,
                   &v6);
    if ( SortColumn >= 0 )
      *a2 = v6;
  }
  return (unsigned int)SortColumn;
}
