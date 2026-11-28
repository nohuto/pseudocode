/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035_____lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x18023389C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x180234058 (Windows--Internal--ComTaskPool--QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035_____lambda_6dcfedd9c7da327a6d5054501c7b4035___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = *a2;
  v4 = a2 + 1;
  *a2 = 0LL;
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
  *a1 = &off_180493D80;
  return a1;
}
