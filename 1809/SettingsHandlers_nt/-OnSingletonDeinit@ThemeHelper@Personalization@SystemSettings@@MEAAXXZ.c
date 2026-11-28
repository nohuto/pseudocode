/*
 * XREFs of ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x1801A6490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1801142C0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A48B0 (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A6F5C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1801A6FBC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x180265200 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180267088 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit(
        SystemSettings::Personalization::ThemeHelper *this,
        void *a2)
{
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF
  int v5; // [rsp+34h] [rbp-14h]

  wil::details::ResetEvent(*((wil::details **)this + 91), a2);
  SendMessageW(*((HWND *)this + 25), 0x10u, 0LL, 0LL);
  SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  *((_QWORD *)this + 25) = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService(v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v4);
  Common::StringBuffer::SetLength((SystemSettings::Personalization::ThemeHelper *)((char *)this + 816), 0);
  ThemeAppModelWrapper::UnRegisterForNotifications((SystemSettings::Personalization::ThemeHelper *)((char *)this + 752));
  if ( v4 )
    *(_DWORD *)(v4 + 16) = v5;
  *((_BYTE *)this + 856) = 0;
  *(_DWORD *)((char *)this + 745) = 0;
  *((_DWORD *)this + 185) = 0;
  *((_BYTE *)this + 744) = 0;
}
