/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803C3050
 * Callers:
 *     wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803C2E10 (wistd--__function--__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_W_ea_1803C2E10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f3131f467b8ed5a2c64d18266e221058___ @ 0x1803C2C64 (Windows--Internal--ComTaskPool--QueueTask__lambda_f3131f467b8ed5a2c64d18266e221058___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InvokeEnsureFlyout(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  Windows::Internal::ComTaskPool::QueueTask__lambda_f3131f467b8ed5a2c64d18266e221058___(v2, &v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
