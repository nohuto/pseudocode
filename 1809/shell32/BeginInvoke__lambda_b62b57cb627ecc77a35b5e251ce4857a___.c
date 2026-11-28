/*
 * XREFs of BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803A6604
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803AD2E0 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803A80A4 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--CDispatchNotification__lambda.c)
 */

__int64 __fastcall BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // edi

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___(
           v5,
           a2);
    v6 = v4;
  }
  v7 = v6 == 0 ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
