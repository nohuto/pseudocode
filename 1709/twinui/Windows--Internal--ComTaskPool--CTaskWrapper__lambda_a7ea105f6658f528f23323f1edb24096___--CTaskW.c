/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096_____lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801DEEF8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801DF228 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096_____lambda_a7ea105f6658f528f23323f1edb24096___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        CShellChromeControls::InvokeAppBar::__l24::<lambda_a7ea105f6658f528f23323f1edb24096> *a2)
{
  IImmersiveApplication **p_ptr; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___::_vftable_;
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
}
