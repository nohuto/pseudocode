/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb90c938d28c789bcc479d4e87729d2a___::CTaskWrapper__lambda_fb90c938d28c789bcc479d4e87729d2a_____lambda_fb90c938d28c789bcc479d4e87729d2a___ @ 0x18037FE50
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___ @ 0x1803800B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb90c938d28c789bcc479d4e87729d2a___::CTaskWrapper__lambda_fb90c938d28c789bcc479d4e87729d2a_____lambda_fb90c938d28c789bcc479d4e87729d2a___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  *a1 = &off_18043D540;
  a1[2] = *a2;
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v5;
    *v5 = 0LL;
  }
  return a1;
}
