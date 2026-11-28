/*
 * XREFs of CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::Invoke @ 0x1803E9640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::Invoke(__int64 hr)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(hr + 56) + 64LL) + 24LL))(
    *(_QWORD *)(*(_QWORD *)(hr + 56) + 64LL),
    *(_QWORD *)(*(_QWORD *)(hr + 56) + 56LL),
    *(unsigned int *)(hr + 64));
  return 0LL;
}
