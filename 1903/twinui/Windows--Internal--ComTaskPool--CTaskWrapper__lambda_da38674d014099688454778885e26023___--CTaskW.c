/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da38674d014099688454778885e26023___::CTaskWrapper__lambda_da38674d014099688454778885e26023_____lambda_da38674d014099688454778885e26023___ @ 0x180409300
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_da38674d014099688454778885e26023___ @ 0x1804097C8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_da38674d014099688454778885e26023___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da38674d014099688454778885e26023___::CTaskWrapper__lambda_da38674d014099688454778885e26023_____lambda_da38674d014099688454778885e26023___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  wchar_t **v4; // rcx
  CPrivacyUIController *const *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  v4 = (wchar_t **)(a2 + 16);
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v4;
    *v4 = 0LL;
  }
  v5 = (CPrivacyUIController *const *)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(CPrivacyUIController **)&lambda[2].gap8 = *v5;
    *v5 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da38674d014099688454778885e26023___::_vftable_;
}
