/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754_____lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x1801221C4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x18012275C (Windows--Internal--ComTaskPool--QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754_____lambda_e9cca40e684ac7f5e9f8a75fc7f09754___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  *a1 = &off_180410DD8;
  v4 = a2 + 2;
  a1[3] = a2[1];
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
  return a1;
}
