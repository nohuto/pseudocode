/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18028ECA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A2EB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // eax
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v10[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v11[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v12; // [rsp+58h] [rbp+Fh]
  __int64 v13; // [rsp+60h] [rbp+17h]
  __int16 v14; // [rsp+68h] [rbp+1Fh]
  __int64 v15; // [rsp+70h] [rbp+27h] BYREF
  __int64 v16; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v18; // [rsp+C8h] [rbp+7Fh] BYREF

  v18 = a4;
  v15 = a2;
  v16 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetImpl'::`2'::impl,
    1u,
    0);
  v10[0] = a1 - 8;
  v10[1] = &v18;
  v10[2] = &v15;
  v10[3] = &v16;
  *(_QWORD *)v11 = retaddr;
  v12 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp";
  v13 = 0LL;
  v14 = 705;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v5 = _lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_::operator()((__int64)v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x142CB80,
      (__int64)v11);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x32E,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
