/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2_____lambda_f3af541e54fed362ec31214e5f0f3de2___ @ 0x1803F28F4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___ @ 0x1803F2B80 (Windows--Internal--ComTaskPool--QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2_____lambda_f3af541e54fed362ec31214e5f0f3de2___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  IApplicationView **v4; // rcx
  ApplicationViewFilteredCollection::FireApplicationViewChangeNotification::__l11::<lambda_f3af541e54fed362ec31214e5f0f3de2> *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (IApplicationView **)(a2 + 16);
  *(_DWORD *)&lambda[1].gap8 = *(_DWORD *)(a2 + 8);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v4;
    *v4 = 0LL;
  }
  v5 = (ApplicationViewFilteredCollection::FireApplicationViewChangeNotification::__l11::<lambda_f3af541e54fed362ec31214e5f0f3de2> *)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)v5 )
  {
    *(_QWORD *)&lambda[2].gap8 = v5->view.ptr_;
    v5->view.ptr_ = 0LL;
  }
}
