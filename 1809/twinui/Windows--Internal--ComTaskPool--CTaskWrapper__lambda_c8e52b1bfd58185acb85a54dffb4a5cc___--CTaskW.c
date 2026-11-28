/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_____lambda_c8e52b1bfd58185acb85a54dffb4a5cc___ @ 0x1800B0F30
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___ @ 0x1800B1044 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_____lambda_c8e52b1bfd58185acb85a54dffb4a5cc___(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = (_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = v4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v5 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_1804619A8;
  return a1;
}
