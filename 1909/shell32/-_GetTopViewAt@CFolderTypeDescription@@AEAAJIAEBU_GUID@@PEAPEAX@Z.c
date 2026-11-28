/*
 * XREFs of ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E9CBC
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_8cef96a6d44dd6927f79365cab51c84b___ @ 0x1801E6CA0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_8cef96a6d44dd6927f79365cab51c84b___.c)
 *     _lambda_0acf3abb9dd926f47bf60a4896676cfb_::operator() @ 0x1801E74A4 (_lambda_0acf3abb9dd926f47bf60a4896676cfb_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewAt(HDSA *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ****ItemPtr)(_QWORD, const struct _GUID *, void **); // rax

  ItemPtr = (__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))g_pfn_DSA_GetItemPtr(this[148], a2);
  if ( ItemPtr )
    return (**ItemPtr[3])(ItemPtr[3], a3, a4);
  else
    return 2147500037LL;
}
