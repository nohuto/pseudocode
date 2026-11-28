/*
 * XREFs of BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803D8E4C
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803E0260 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803DAA74 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--CDispatchNotification__lambda.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx

  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___(
           v5,
           a2);
    v6 = v4;
  }
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
