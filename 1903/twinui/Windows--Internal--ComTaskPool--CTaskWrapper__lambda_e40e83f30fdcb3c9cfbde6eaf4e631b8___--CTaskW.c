/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_____lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___ @ 0x1800BBE74
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___ @ 0x1800BBEDC (Windows--Internal--ComTaskPool--QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_____lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  HWND__ **v4; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  LODWORD(lambda[1].__vftable) = *(_DWORD *)a2;
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  v4 = (HWND__ **)(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)v4 )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v4;
    *v4 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___::_vftable_;
}
