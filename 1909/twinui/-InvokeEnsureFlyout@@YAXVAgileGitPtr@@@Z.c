/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803FB91C
 * Callers:
 *     wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803FB680 (wistd--__function--__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_W_ea_1803FB680.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bcae32fd4bfc83140899648db399c640___ @ 0x1803FB4F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_bcae32fd4bfc83140899648db399c640___.c)
 */

void __fastcall InvokeEnsureFlyout(CLockScreenInterop *a1)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  Windows::Internal::ComTaskPool::QueueTask__lambda_bcae32fd4bfc83140899648db399c640___(v2, &v3);
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&v3);
  CLockScreenInterop::~CLockScreenInterop(a1);
}
