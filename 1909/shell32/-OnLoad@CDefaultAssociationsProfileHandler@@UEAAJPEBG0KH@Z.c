/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180066E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180033FB8 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004D2F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x180066DC8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x180067058 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x1800671B4 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800673D4 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180067540 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AED00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_70fa842abc462ac3153f74ccca7336b1_::operator() @ 0x180115440 (_lambda_70fa842abc462ac3153f74ccca7336b1_--operator().c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA0B0 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803BA844 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BBD3C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LSTATUS DWORD; // ebx
  __int64 v5; // rcx
  bool v6; // di
  const unsigned __int16 *v7; // rdx
  CDefaultAssociationsProfileHandler *v8; // rcx
  bool v9; // dl
  int v10; // eax
  const struct DiagnosticsInfo *v11; // rcx
  int v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h]
  unsigned int v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  const char *v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+48h] [rbp-C0h]
  int v18; // [rsp+50h] [rbp-B8h]
  unsigned int v19; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v21[2]; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK v22[40]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
  v22[0].Ptr = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v22);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((__int64)this, 0LL);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            &v19);
  if ( DWORD == -2147024894 )
  {
    v19 = 0;
    DWORD = 0;
  }
  v6 = SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
         L"AppUpgradeVersion",
         v21) >= 0
    && (SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
          L"AppUpgradeVersion",
          &v20) < 0
     || v21[0] != v20);
  if ( DWORD >= 0 )
  {
    if ( v19 >= 0x1C && !v6 )
      goto LABEL_15;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      28);
    if ( v6 )
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
        L"AppUpgradeVersion",
        2);
    ApplyExtraPrompts();
    DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v8, v7, v6);
    if ( DWORD >= 0 )
    {
      ApplyDefaultsForExtension();
LABEL_15:
      v17 = 0LL;
      *(_QWORD *)v15 = retaddr;
      v16 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp";
      LOWORD(v18) = 545;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService(v5);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13, v9);
      v10 = lambda_70fa842abc462ac3153f74ccca7336b1_::operator()();
      DWORD = v10;
      if ( v10 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v10,
          (int)v13,
          (struct wil::ThreadErrorContext *)0xF153C9,
          (unsigned int)v15,
          *(const struct DiagnosticsInfo **)v13);
      v11 = *(const struct DiagnosticsInfo **)v13;
      if ( *(_QWORD *)v13 )
        *(_DWORD *)(*(_QWORD *)v13 + 16LL) = HIDWORD(v14);
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService(v11);
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, DWORD);
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v22);
  return 0LL;
}
