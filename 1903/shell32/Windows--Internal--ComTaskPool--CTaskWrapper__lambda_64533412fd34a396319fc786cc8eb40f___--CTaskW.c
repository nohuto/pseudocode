/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f_____lambda_64533412fd34a396319fc786cc8eb40f___ @ 0x1803C56D8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___ @ 0x1803C5C60 (Windows--Internal--ComTaskPool--QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A8FF8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f_____lambda_64533412fd34a396319fc786cc8eb40f___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  v5 = (_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_18059A2F8;
  return a1;
}
