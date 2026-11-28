/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36_____lambda_ae574130340dc8df47698e47924e3c36___ @ 0x18023DC7C
 * Callers:
 *     ?GetResourceMappingDataAsync@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAUIResourceMapperDataResultCallback@@@Z @ 0x180240F40 (-GetResourceMappingDataAsync@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAUIResourceMap.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36_____lambda_ae574130340dc8df47698e47924e3c36___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        Windows::Internal::Feedback::StringFeedbackItem::GetResourceMappingDataAsync::__l2::<lambda_ae574130340dc8df47698e47924e3c36> *a2)
{
  IResourceMapperDataResultCallback **p_ptr; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)a2->selfRef.ptr_;
    a2->selfRef.ptr_ = 0LL;
  }
  p_ptr = &a2->callbackRef.ptr_;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&lambda[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::_vftable_;
}
