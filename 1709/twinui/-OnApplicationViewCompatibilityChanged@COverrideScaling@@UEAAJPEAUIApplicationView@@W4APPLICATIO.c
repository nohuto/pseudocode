/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007A350
 * Callers:
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x18007A1A8 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18007A420 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIApplicationView@@$$QEAI@Z @ 0x18033F194 (--$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIAp.c)
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x18033F574 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        COverrideScaling *this,
        IApplicationView *pView,
        unsigned __int32 policy)
{
  COverrideScaling *v5; // rcx
  HRESULT OverrideForPolicy; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int overrideScale; // [rsp+30h] [rbp+8h] BYREF
  IApplicationView *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = pView;
  OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(
                        (COverrideScaling *)((char *)this - 144),
                        pView,
                        (APPLICATION_VIEW_COMPATIBILITY_POLICY)policy,
                        &overrideScale);
  if ( OverrideForPolicy < 0 )
  {
    v7 = 82;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      OverrideForPolicy);
    return (unsigned int)OverrideForPolicy;
  }
  OverrideForPolicy = COverrideScaling::_PublishOverrideScaleFactor(v5, pView, overrideScale);
  if ( OverrideForPolicy < 0 )
  {
    v7 = 83;
    goto LABEL_3;
  }
  overrideScale = policy;
  OverrideScalingTelemetry::AppViewCompatPolicyChanged<IApplicationView * &,unsigned int>(&v11, &overrideScale);
  return 0LL;
}
