/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___ @ 0x180106F14
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a6683c03c40440df768549b1062d1e38___ @ 0x180107FFC (Windows--Internal--ComTaskPool--QueueTask__lambda_a6683c03c40440df768549b1062d1e38___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_1804100F0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = (_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = v4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v5 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  return a1;
}
