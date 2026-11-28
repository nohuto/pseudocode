/*
 * XREFs of ?SetProgressFeedback@CSimpleReconcileInitiator@@UEAAJKK@Z @ 0x18051E6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::SetProgressFeedback(CSimpleReconcileInitiator *this)
{
  __int64 (__fastcall *v1)(_QWORD); // r9
  __int64 result; // rax

  v1 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 3);
  result = 0LL;
  if ( v1 )
    return v1(*((_QWORD *)this + 2));
  return result;
}
