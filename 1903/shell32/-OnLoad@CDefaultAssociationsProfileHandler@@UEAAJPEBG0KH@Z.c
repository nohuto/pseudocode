/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x180032D38 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180032E94 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003315C (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800332C8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180033CF0 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180033D80 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180066380 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008D198 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator() @ 0x180115BE8 (_lambda_170ff30bf344ac34fcb934ff6f6c0218_--operator().c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA724 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803BAEB8 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BC3BC (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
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
  int v10[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h]
  unsigned int v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  const char *v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  int v15; // [rsp+50h] [rbp-B8h]
  unsigned int v16; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v19[40]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v19);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(this, 0LL);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            &v16);
  if ( DWORD == -2147024894 )
  {
    v16 = 0;
    DWORD = 0;
  }
  v5 = (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
              L"AppUpgradeVersion",
              v18) >= 0
    && ((int)SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
               L"AppUpgradeVersion",
               &v17) < 0
     || v18[0] != v17);
  if ( DWORD >= 0 )
  {
    if ( v16 >= 0x1C && !v5 )
      goto LABEL_15;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      0x1Cu);
    if ( v5 )
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
        L"AppUpgradeVersion",
        2u);
    ApplyExtraPrompts();
    DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v7, v6, v5);
    if ( DWORD >= 0 )
    {
      ApplyDefaultsForExtension();
LABEL_15:
      v14 = 0LL;
      *(_QWORD *)v12 = retaddr;
      v13 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp";
      LOWORD(v15) = 534;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService();
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
      v8 = lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator()();
      DWORD = v8;
      if ( v8 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (int)v10,
          (struct wil::ThreadErrorContext *)0xF153C9,
          (unsigned int)v12,
          *(const struct DiagnosticsInfo **)v10);
      if ( *(_QWORD *)v10 )
        *(_DWORD *)(*(_QWORD *)v10 + 16LL) = HIDWORD(v11);
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService();
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, (unsigned int)DWORD);
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v19);
  return 0LL;
}
