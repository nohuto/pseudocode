/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac_____lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x180468878
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x180468E58 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac_____lambda_61c49483325dff09224f8744cb10d8ac___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  wchar_t **v4; // rcx
  CPrivacyUIController *const *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___::_vftable_;
  v4 = (wchar_t **)(a2 + 16);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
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
}
