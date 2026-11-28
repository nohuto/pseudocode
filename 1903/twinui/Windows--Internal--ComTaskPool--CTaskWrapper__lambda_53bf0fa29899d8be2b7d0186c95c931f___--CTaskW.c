/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f_____lambda_53bf0fa29899d8be2b7d0186c95c931f___ @ 0x180195B5C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53bf0fa29899d8be2b7d0186c95c931f___ @ 0x180195F80 (Windows--Internal--ComTaskPool--QueueTask__lambda_53bf0fa29899d8be2b7d0186c95c931f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f_____lambda_53bf0fa29899d8be2b7d0186c95c931f___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **v4; // rcx
  HWND__ **v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = *v4;
    *v4 = 0LL;
  }
  v5 = (HWND__ **)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v5;
    *v5 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::_vftable_;
}
