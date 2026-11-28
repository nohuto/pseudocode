/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_____lambda_b1dc2ac852c2ac3d91b25142cf6b774e___ @ 0x1800C6098
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___ @ 0x1800C6358 (Windows--Internal--ComTaskPool--QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003225C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_____lambda_b1dc2ac852c2ac3d91b25142cf6b774e___(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_DWORD *)(a1 + 16) = *a2;
  v4 = a2 + 2;
  *(_DWORD *)(a1 + 20) = a2[1];
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (_DWORD *)(a1 + 24) != a2 + 2 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_DWORD *)(a1 + 32) != a2 + 4 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_180449E48;
  return a1;
}
