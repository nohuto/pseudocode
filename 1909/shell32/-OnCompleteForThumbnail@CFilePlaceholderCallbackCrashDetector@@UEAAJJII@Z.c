/*
 * XREFs of ?OnCompleteForThumbnail@CFilePlaceholderCallbackCrashDetector@@UEAAJJII@Z @ 0x180431570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnCompleteForThumbnail(
        CFilePlaceholderCallbackCrashDetector *this)
{
  *((_BYTE *)this + 56) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6));
}
