/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180061BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180061B04 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x180061DE4 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180061F30 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180062134 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800622A0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18006256C (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ABDFC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _lambda_32fafcff8518e1b852add9d68979896f_::operator() @ 0x18011E940 (_lambda_32fafcff8518e1b852add9d68979896f_--operator().c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BC09C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803BC850 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BDC5C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int DWORD; // ebx
  bool v5; // di
  const unsigned __int16 *v6; // rdx
  CDefaultAssociationsProfileHandler *v7; // rcx
  int v8; // eax
  struct DiagnosticsInfo *v10; // [rsp+28h] [rbp-E0h]
  int v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  unsigned int v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  int v16; // [rsp+60h] [rbp-A8h]
  unsigned int v17; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v18; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v19; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+78h] [rbp-90h] BYREF
  struct DiagnosticsInfo v21; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v22[40]; // [rsp+88h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E0h] [rbp+D8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
  v22[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v22);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(this, 0LL);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            &v17);
  if ( DWORD == -2147024894 )
  {
    v17 = 0;
    DWORD = 0;
  }
  v5 = (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
              L"AppUpgradeVersion",
              &v19) >= 0
    && ((int)SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
               L"AppUpgradeVersion",
               &v18) < 0
     || v19 != v18);
  if ( DWORD >= 0 )
  {
    if ( v17 >= 0x18 && !v5 )
      goto LABEL_15;
    v20 = 24;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      4u,
      &v20,
      4u);
    if ( v5 )
    {
      v21.cost = 2;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
        L"AppUpgradeVersion",
        4u,
        &v21,
        4u);
    }
    ApplyExtraPrompts();
    DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v7, v6, v5);
    if ( DWORD >= 0 )
    {
      ApplyDefaultsForExtension();
LABEL_15:
      v15 = 0LL;
      *(_QWORD *)v13 = retaddr;
      v14 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp";
      LOWORD(v16) = 536;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService();
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
      v8 = lambda_32fafcff8518e1b852add9d68979896f_::operator()();
      DWORD = v8;
      if ( v8 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (int)v11,
          (struct wil::ThreadErrorContext *)0xF153C9,
          (unsigned int)v13,
          v10);
      if ( *(_QWORD *)v11 )
        *(_DWORD *)(*(_QWORD *)v11 + 16LL) = HIDWORD(v12);
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService();
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, (unsigned int)DWORD);
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v22);
  return 0LL;
}
