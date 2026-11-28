/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_____lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18020024C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18020057C (Windows--Internal--ComTaskPool--QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_____lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        CImageDownloader::PrefetchDeferredImages::__l8::<lambda_81a07fa8bf8c9a900e8dfa6aee397b1d> *a2)
{
  CImageDownloadTaskGroup **p_ptr; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  p_ptr = &a2->spTaskGroup.ptr_;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&lambda[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
}
