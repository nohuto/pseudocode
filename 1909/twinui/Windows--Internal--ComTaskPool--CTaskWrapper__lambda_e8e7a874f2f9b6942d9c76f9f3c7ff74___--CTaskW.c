/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BC024
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BC300 (Windows--Internal--ComTaskPool--QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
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
  *(_QWORD *)a1 = &off_180489E30;
  return a1;
}
