/*
 * XREFs of wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803F64C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803F675C (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 */

void __fastcall wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::operator()(
        const _WNF_KSCAMERA_STREAMSTATE_INFO **<__arg_0>,
        unsigned __int64 *<__arg_1>,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  bool v6; // r8
  int *v7; // rdx
  int v8; // ecx
  IAgileReference *v9; // rcx
  AgileGitPtr gitController; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a3;
  v5 = *<__arg_1>;
  v6 = 0;
  if ( v3 )
  {
    v7 = (int *)(v5 + 8);
    while ( 1 )
    {
      --v3;
      if ( v6 )
        break;
      v8 = *v7;
      v7 += 4;
      v6 = v8 != 0;
      if ( !v3 )
      {
        if ( !v8 )
          return;
        break;
      }
    }
    v9 = (IAgileReference *)<__arg_0>[1];
    gitController.m_agileRef.ptr_ = v9;
    if ( v9 )
      ((void (__fastcall *)(IAgileReference *, int *))v9->AddRef)(v9, v7);
    InvokeEnsureFlyout((AgileGitPtr)&gitController);
  }
}
