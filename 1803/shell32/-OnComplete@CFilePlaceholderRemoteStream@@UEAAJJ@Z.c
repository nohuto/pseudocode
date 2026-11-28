/*
 * XREFs of ?OnComplete@CFilePlaceholderRemoteStream@@UEAAJJ@Z @ 0x180407620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderRemoteStream::OnComplete(CFilePlaceholderRemoteStream *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholderRemoteStream *, __int64, _QWORD))(*(_QWORD *)this + 48LL))(
           this,
           a2,
           0LL);
}
