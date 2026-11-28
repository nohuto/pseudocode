/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_____lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___ @ 0x1800C06C8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___ @ 0x1800C0730 (Windows--Internal--ComTaskPool--QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_____lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___(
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
  *(_QWORD *)a1 = &off_18047AB10;
  return a1;
}
