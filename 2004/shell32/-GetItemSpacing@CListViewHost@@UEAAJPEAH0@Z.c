/*
 * XREFs of ?GetItemSpacing@CListViewHost@@UEAAJPEAH0@Z @ 0x18042BB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemSpacing(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, int *))(**((_QWORD **)this + 101) + 312LL))(
           *((_QWORD *)this + 101),
           0LL,
           a2,
           a3);
}
