/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f___::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f_____lambda_5a1860c02938c8670af9b2ec5b40154f___ @ 0x1800C37CC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a1860c02938c8670af9b2ec5b40154f___ @ 0x1800C3834 (Windows--Internal--ComTaskPool--QueueTask__lambda_5a1860c02938c8670af9b2ec5b40154f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032CEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f___::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f_____lambda_5a1860c02938c8670af9b2ec5b40154f___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v4 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)a1 = &off_180447330;
  return a1;
}
