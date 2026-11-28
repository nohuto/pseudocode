/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A45F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180111588 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1801132EC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A7060 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 */

__int64 __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        ASSOCIATIONTYPE a4)
{
  CApplicationAssociationRegistration *v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  int v9; // edi
  int v10[2]; // [rsp+20h] [rbp-29h] BYREF
  int v11; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v12[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v13[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v14; // [rsp+58h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+17h]
  __int16 v16; // [rsp+68h] [rbp+1Fh]
  unsigned __int16 *v17; // [rsp+70h] [rbp+27h] BYREF
  unsigned __int16 *v18; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  ASSOCIATIONTYPE v20; // [rsp+C8h] [rbp+7Fh] BYREF

  v20 = a4;
  v17 = a2;
  v18 = a3;
  v6 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled(a1) )
  {
    v12[0] = a1 - 8;
    v12[1] = &v20;
    v12[2] = &v17;
    v12[3] = &v18;
    *(_QWORD *)v13 = retaddr;
    v16 = 705;
    v14 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp";
    v15 = 0LL;
    if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled((__int64)v5) )
    {
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
      v8 = lambda_c81ee4b9f84b0131670e811e4709a68d_::operator()((__int64)v12);
      v9 = v8;
      if ( v8 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (__int64)v10,
          (struct wil::ThreadErrorContext *)0x142CB80,
          (__int64)v13);
      if ( *(_QWORD *)v10 )
        *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
    }
    else
    {
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x324,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    if ( (unsigned int)(v20 - 2) <= 1 )
      return (unsigned int)CApplicationAssociationRegistration::_SetAppAsDefault(v5, v17, v18, v20);
    return v6;
  }
}
