/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_____lambda_e3aa9cf3e7da7fe2d12ec365b2522483___ @ 0x1800C0CFC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___ @ 0x1800C0D70 (Windows--Internal--ComTaskPool--QueueTask__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003225C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_____lambda_e3aa9cf3e7da7fe2d12ec365b2522483___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[3] = a2[1];
  v4 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 3;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 3 )
  {
    a1[5] = *v5;
    *v5 = 0LL;
  }
  *a1 = &off_180446C08;
  return a1;
}
