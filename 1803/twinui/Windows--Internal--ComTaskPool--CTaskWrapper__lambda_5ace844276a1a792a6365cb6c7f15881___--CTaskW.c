/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881___::CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881_____lambda_5ace844276a1a792a6365cb6c7f15881___ @ 0x18014A564
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___ @ 0x18014A7FC (Windows--Internal--ComTaskPool--QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881___::CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881_____lambda_5ace844276a1a792a6365cb6c7f15881___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_180413830;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  v5 = (_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (_QWORD *)(a1 + 56) != v5 )
  {
    *(_QWORD *)(a1 + 56) = *v5;
    *v5 = 0LL;
  }
  return a1;
}
