/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180582C40
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18003ED28 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800ADD58 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x18042C4E0 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x1805824A4 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU_tlgWrapperPtrSize@@4445555AEBU?$_tlgWrapSz@G@@44@Z @ 0x18058288C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9)
{
  _QWORD *v13; // rax
  _DWORD *v14; // rdi
  void **v15; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  const WCHAR *v18; // rcx
  bool v19; // zf
  int v20; // [rsp+A0h] [rbp-80h] BYREF
  BOOL v21; // [rsp+A4h] [rbp-7Ch] BYREF
  int v22; // [rsp+A8h] [rbp-78h] BYREF
  int v23; // [rsp+ACh] [rbp-74h] BYREF
  int v24; // [rsp+B0h] [rbp-70h] BYREF
  int v25; // [rsp+B4h] [rbp-6Ch] BYREF
  int v26; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+BCh] [rbp-64h] BYREF
  int v28; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-40h] BYREF
  int v33; // [rsp+E8h] [rbp-38h]
  __int64 v34; // [rsp+F0h] [rbp-30h] BYREF
  int v35; // [rsp+F8h] [rbp-28h]
  __int64 v36; // [rsp+100h] [rbp-20h] BYREF
  int v37; // [rsp+108h] [rbp-18h]
  __int64 v38; // [rsp+110h] [rbp-10h] BYREF
  int v39; // [rsp+118h] [rbp-8h]
  __int64 v40; // [rsp+120h] [rbp+0h] BYREF
  int v41; // [rsp+128h] [rbp+8h]
  unsigned __int16 v42; // [rsp+130h] [rbp+10h] BYREF
  __int64 v43; // [rsp+138h] [rbp+18h] BYREF

  v43 = a5;
  v42 = a4;
  v13 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
          a1,
          _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  v14 = (_DWORD *)v13[1];
  if ( *v14 > 5u && tlgKeywordOn(v13[1], 0x400000000000LL) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
      1u);
    v20 = 1;
    v21 = IsDesktopOnFixedDrive();
    v15 = GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(&pv, a9);
    v17 = *(_QWORD *)(a1 + 48);
    v18 = &pszStart;
    v32 = a3;
    v35 = 2;
    v19 = *v15 == 0LL;
    v36 = a2;
    if ( !v19 )
      v18 = (const WCHAR *)*v15;
    v29 = (__int64)v18;
    v39 = 2;
    v22 = a4;
    v41 = 8;
    v28 = a9;
    v33 = 20 * v42;
    v34 = (__int64)&v42;
    v37 = 24 * v42;
    v38 = (__int64)&v42;
    v23 = a7;
    v24 = a6;
    v40 = (__int64)&v43;
    v27 = a8;
    v25 = (a8 >> 2) & 1;
    v30 = 0x1000000LL;
    v26 = (a8 >> 1) & 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v14,
      (unsigned __int8 *)dword_18061EACE,
      (const GUID *)(v17 + 8),
      v16,
      (__int64)&v30,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      &v40,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      &v38,
      &v36,
      &v34,
      &v32,
      (const WCHAR **)&v29,
      (__int64)&v21,
      (__int64)&v20);
    if ( pv )
      CoTaskMemFree(pv);
  }
}
