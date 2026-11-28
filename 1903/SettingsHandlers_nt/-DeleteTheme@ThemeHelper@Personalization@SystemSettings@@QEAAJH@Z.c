/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18017A3C8
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180170C10 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18017C7B0 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006939C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800693CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator() @ 0x18006B264 (_lambda_76ccc0ff7d4755a6a16bfa34922b75ba_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D1614 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18017D5CC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017D72C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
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
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  OLECHAR **v13; // rax
  int v15[2]; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+34h] [rbp-3Ch]
  __int64 *v17[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v18[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int16 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  _QWORD *v23; // [rsp+90h] [rbp+20h] BYREF
  OLECHAR *v24; // [rsp+A0h] [rbp+30h] BYREF

  *((_BYTE *)this + 748) = 0;
  v23 = 0LL;
  v24 = 0LL;
  v4 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v4 + 72LL))(v4, a2, &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 422LL;
LABEL_15:
    v10 = (unsigned int)v5;
    goto LABEL_16;
  }
  v17[0] = (__int64 *)&v23;
  v17[1] = (__int64 *)this;
  *(_QWORD *)v18 = retaddr;
  v19 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v20 = 0LL;
  v21 = 424;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
  v8 = lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator()(v17);
  v6 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v15,
      v9,
      (unsigned int)v18,
      (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
  if ( *(_QWORD *)v15 )
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
  if ( v6 >= 0 )
  {
    v11 = v23;
    v12 = *v23;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v24);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, OLECHAR **))(v12 + 280))(v11, 0xFFFFFFFFLL, v13);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 747) = 1;
      v5 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *))(**((_QWORD **)this + 23) + 144LL))(
             *((_QWORD *)this + 23),
             v24);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
               *((_QWORD *)this + 23),
               *((_QWORD *)this + 25),
               1LL);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v6 = 0;
          goto LABEL_18;
        }
        v7 = 443LL;
      }
      else
      {
        v7 = 442LL;
      }
    }
    else
    {
      v7 = 440LL;
    }
    goto LABEL_15;
  }
  v10 = (unsigned int)v6;
  v7 = 438LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)v10);
LABEL_18:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v6;
}
