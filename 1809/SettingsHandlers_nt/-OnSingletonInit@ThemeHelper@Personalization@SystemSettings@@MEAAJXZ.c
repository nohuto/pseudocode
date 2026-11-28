/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A6570
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000FDA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001DBD4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800C9774 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1801142C0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A48B0 (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A6078 (-InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A6DFC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A6F5C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263CC8 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(wil::details **this)
{
  int v2; // eax
  struct wil::ThreadErrorContext *v3; // r8
  signed int LastErrorFailHr; // ebx
  __int64 v5; // rdx
  wil::details *v7; // rcx
  wil::details *Event; // rbx
  void *v9; // rdx
  int v10[2]; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+34h] [rbp-34h]
  _QWORD v12[3]; // [rsp+38h] [rbp-30h] BYREF
  __int16 v13; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12[0] = retaddr;
  v12[1] = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v12[2] = 0LL;
  v13 = 58;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v2 = ThemeAppModelWrapper::Initialize(
         (ThemeAppModelWrapper *)(this + 94),
         (struct IThemeExtensionCallback *)((unsigned __int64)(this + 21) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  LastErrorFailHr = v2;
  if ( v2 >= 0 )
    LastErrorFailHr = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v2);
  if ( LastErrorFailHr < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)LastErrorFailHr,
      (int)v10,
      v3,
      (unsigned int)v12,
      (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( LastErrorFailHr < 0 )
  {
    v5 = 63LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    return (unsigned int)LastErrorFailHr;
  }
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      this + 91,
      Event);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
  }
  if ( LastErrorFailHr < 0 )
  {
    v5 = 65LL;
    goto LABEL_10;
  }
  *((_DWORD *)this + 184) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    LastErrorFailHr = SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
    if ( LastErrorFailHr < 0 )
    {
      v5 = 69LL;
      goto LABEL_10;
    }
    LastErrorFailHr = *((_DWORD *)this + 184);
    if ( LastErrorFailHr < 0 )
    {
      v5 = 70LL;
      goto LABEL_10;
    }
  }
  else
  {
    wil::details::SetEvent(this[91], v9);
  }
  LastErrorFailHr = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager((SystemSettings::Personalization::ThemeHelper *)this);
  if ( LastErrorFailHr < 0 )
  {
    v5 = 78LL;
    goto LABEL_10;
  }
  return 0LL;
}
