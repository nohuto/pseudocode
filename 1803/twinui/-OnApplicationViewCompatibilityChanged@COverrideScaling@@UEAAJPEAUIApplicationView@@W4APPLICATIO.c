/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BB40
 * Callers:
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x18001BA58 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 * Callees:
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x180005F48 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ??$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIApplicationView@@$$QEAI@Z @ 0x18001A204 (--$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIAp.c)
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18001BBCC (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  COverrideScaling *v5; // rcx
  int OverrideForPolicy; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  struct IApplicationView *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v3 = a3;
  OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(a1 - 136, a2, a3, &v11);
  if ( OverrideForPolicy < 0 )
  {
    v7 = 82LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)OverrideForPolicy,
      v9);
    return (unsigned int)OverrideForPolicy;
  }
  OverrideForPolicy = COverrideScaling::_PublishOverrideScaleFactor(v5, a2, v11);
  if ( OverrideForPolicy < 0 )
  {
    v7 = 83LL;
    goto LABEL_3;
  }
  v11 = v3;
  OverrideScalingTelemetry::AppViewCompatPolicyChanged<IApplicationView * &,unsigned int>(&v12, &v11);
  return 0LL;
}
