/*
 * XREFs of ?GetItemSize@CListViewHost@@UEAAJPEAH0@Z @ 0x18039CBF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemSize(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 99) + 312LL))(
           *((_QWORD *)this + 99),
           1LL,
           a2,
           a3);
}
