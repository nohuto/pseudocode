/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A6BFC
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18019E810 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801A8810 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator() @ 0x180059ECC (_lambda_76ccc0ff7d4755a6a16bfa34922b75ba_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180104FA4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A8E4C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A8FA0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  struct wil::ThreadErrorContext *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r14
  OLECHAR *v12; // rbx
  int v14[2]; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+34h] [rbp-3Ch]
  __int64 *v16[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v17[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int16 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  BSTR bstrString; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+40h] BYREF
  char v24; // [rsp+B8h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+BCh] [rbp+4Ch]

  *((_BYTE *)this + 748) = 0;
  v23 = 0LL;
  bstrString = 0LL;
  v4 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, a2, &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 422LL;
LABEL_17:
    v10 = (unsigned int)v5;
    goto LABEL_18;
  }
  v16[0] = &v23;
  v16[1] = (__int64 *)this;
  *(_QWORD *)v17 = retaddr;
  v18 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v19 = 0LL;
  v20 = 424;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  v8 = lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator()(v16);
  v6 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v14,
      v9,
      (unsigned int)v17,
      (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
  if ( *(_QWORD *)v14 )
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v7 = 438LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v10);
    goto LABEL_20;
  }
  v11 = v23;
  v12 = bstrString;
  if ( bstrString )
  {
    v24 = 0;
    LastError = GetLastError();
    SysFreeString(v12);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v24);
  }
  bstrString = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v11 + 248LL))(v11, 0xFFFFFFFFLL, &bstrString);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 440LL;
    goto LABEL_17;
  }
  *((_BYTE *)this + 747) = 1;
  v5 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 23) + 144LL))(*((_QWORD *)this + 23), bstrString);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 442LL;
    goto LABEL_17;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
         *((_QWORD *)this + 23),
         *((_QWORD *)this + 25),
         1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 443LL;
    goto LABEL_17;
  }
  v6 = 0;
LABEL_20:
  if ( bstrString )
    SysFreeString(bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v6;
}
