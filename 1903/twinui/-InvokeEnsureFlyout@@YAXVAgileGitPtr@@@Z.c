/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803F675C
 * Callers:
 *     wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803F64C0 (wistd--__function--__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_W_ea_1803F64C0.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bcae32fd4bfc83140899648db399c640___ @ 0x1803F6334 (Windows--Internal--ComTaskPool--QueueTask__lambda_bcae32fd4bfc83140899648db399c640___.c)
 */

void __fastcall InvokeEnsureFlyout(AgileGitPtr gitController)
{
  IAgileReference *v2; // rcx
  InvokeEnsureFlyout::__l2::<lambda_bcae32fd4bfc83140899648db399c640> apartment; // [rsp+30h] [rbp+8h] BYREF

  v2 = (IAgileReference *)gitController.m_agileRef.ptr_->__vftable;
  apartment.gitController.m_agileRef.ptr_ = v2;
  if ( v2 )
    v2->AddRef(v2);
  Windows::Internal::ComTaskPool::QueueTask__lambda_bcae32fd4bfc83140899648db399c640___(
    (Windows::Internal::TaskApartment)v2,
    &apartment);
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&apartment);
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)gitController.m_agileRef.ptr_);
}
