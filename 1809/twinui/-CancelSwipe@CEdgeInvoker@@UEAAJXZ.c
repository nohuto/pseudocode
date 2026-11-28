/*
 * XREFs of ?CancelSwipe@CEdgeInvoker@@UEAAJXZ @ 0x180400F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::CancelSwipe(CEdgeInvoker *this)
{
  if ( *((_BYTE *)this + 32) )
    (*(void (__fastcall **)(char *, _QWORD, _QWORD, __int64))(*((_QWORD *)this - 5) + 56LL))(
      (char *)this - 40,
      0LL,
      0LL,
      4LL);
  return 0LL;
}
