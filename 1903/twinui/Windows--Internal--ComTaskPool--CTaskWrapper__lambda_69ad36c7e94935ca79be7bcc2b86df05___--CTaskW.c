/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05_____lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x180195BCC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x18019600C (Windows--Internal--ComTaskPool--QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05_____lambda_69ad36c7e94935ca79be7bcc2b86df05___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        CShellChromeControls::InvokeAppBar::__l24::<lambda_69ad36c7e94935ca79be7bcc2b86df05> *a2)
{
  IImmersiveApplication **p_ptr; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)a2->monitor.ptr_;
    a2->monitor.ptr_ = 0LL;
  }
  p_ptr = &a2->app.ptr_;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&lambda[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___::_vftable_;
}
