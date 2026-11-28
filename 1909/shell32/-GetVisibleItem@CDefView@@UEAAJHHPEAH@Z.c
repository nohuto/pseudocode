/*
 * XREFs of ?GetVisibleItem@CDefView@@UEAAJHHPEAH@Z @ 0x1801C67C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetVisibleItem(CDefView *this, __int64 a2, int a3, int *a4)
{
  __int64 v4; // rcx

  *a4 = -1;
  v4 = *((_QWORD *)this + 151);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v4 + 256LL))(
             v4,
             a2,
             0LL,
             (unsigned int)(a3 != 0) + 2,
             a4);
  else
    return 2147500037LL;
}
