/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x180184618
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x180185F8C (Windows--Internal--ComTaskPool--QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032CEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != v4 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  *a1 = &off_180453188;
  return a1;
}
