/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18017D410
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ @ 0x180035A2C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180037620 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D51A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B07C (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017CBF0 (-InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18017E42C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017E58C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022BA68 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(wil::details **this)
{
  int v2; // eax
  struct wil::ThreadErrorContext *v3; // r8
  int v4; // ebx
  __int64 v5; // rdx
  void *v7; // rdx
  const struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-58h]
  int v9[2]; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+44h] [rbp-34h]
  _QWORD v11[3]; // [rsp+48h] [rbp-30h] BYREF
  __int16 v12; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11[0] = retaddr;
  v11[1] = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v11[2] = 0LL;
  v12 = 58;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v2 = ThemeAppModelWrapper::Initialize(
         (ThemeAppModelWrapper *)(this + 94),
         (struct IThemeExtensionCallback *)((unsigned __int64)(this + 21) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v4 = v2;
  if ( v2 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v2);
  if ( v4 < 0 )
    wil::details::ReportFeatureError((wil::details *)(unsigned int)v4, (int)v9, v3, (unsigned int)v11, v8);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( v4 < 0 )
  {
    v5 = 63LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
         this + 91,
         0,
         0LL);
  if ( v4 < 0 )
  {
    v5 = 65LL;
    goto LABEL_10;
  }
  *((_DWORD *)this + 184) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    v4 = SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
    if ( v4 < 0 )
    {
      v5 = 69LL;
      goto LABEL_10;
    }
    v4 = *((_DWORD *)this + 184);
    if ( v4 < 0 )
    {
      v5 = 70LL;
      goto LABEL_10;
    }
  }
  else
  {
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::SetEvent(
      this + 91,
      v7);
  }
  v4 = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager((SystemSettings::Personalization::ThemeHelper *)this);
  if ( v4 < 0 )
  {
    v5 = 78LL;
    goto LABEL_10;
  }
  return 0LL;
}
