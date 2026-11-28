/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bb4412337b9c5932e4a1cf10e030fd5___::CTaskWrapper__lambda_3bb4412337b9c5932e4a1cf10e030fd5_____lambda_3bb4412337b9c5932e4a1cf10e030fd5___ @ 0x180237764
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3bb4412337b9c5932e4a1cf10e030fd5___ @ 0x1802379AC (Windows--Internal--ComTaskPool--QueueTask__lambda_3bb4412337b9c5932e4a1cf10e030fd5___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003225C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bb4412337b9c5932e4a1cf10e030fd5___::CTaskWrapper__lambda_3bb4412337b9c5932e4a1cf10e030fd5_____lambda_3bb4412337b9c5932e4a1cf10e030fd5___(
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
  *(_QWORD *)a1 = &off_18045F710;
  return a1;
}
