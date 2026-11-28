/*
 * XREFs of ?GetSelectionMarkedItem@CDefView@@UEAAJPEAH@Z @ 0x18017EF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSelectionMarkedItem(CDefView *this, int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 151);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 256LL))(v2, 0xFFFFFFFFLL, 3LL);
  else
    return 2147500037LL;
}
