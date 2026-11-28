/*
 * XREFs of ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180447C3C
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804473B4 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804475A4 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180447B90 (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164FB4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180449CD8 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        OOBE::Health::details::OOBEScenarioEvents *this,
        HRESULT *member,
        HRESULT *newValue)
{
  HRESULT RedirectionKeyPath; // eax
  unsigned int v6; // eax
  void *v7; // rcx
  unsigned int v8; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > phkResult; // [rsp+60h] [rbp+8h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > v11; // [rsp+68h] [rbp+10h] BYREF

  phkResult.m_ptr = (HKEY__ *)this;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader,
    168,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoRead,
    L"Health");
  if ( *newValue != *member )
  {
    *member = *newValue;
    OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified = 1;
    if ( OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoRead )
    {
      v11.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      RedirectionKeyPath = GetRedirectionKeyPath(
                             L"OOBEHealth",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                             &v11.m_ptr);
      if ( RedirectionKeyPath < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x42Fu,
          "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          RedirectionKeyPath);
LABEL_12:
        OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified = 0;
        if ( v11.m_ptr )
          CoTaskMemFree(v11.m_ptr);
        return;
      }
      phkResult.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v11.m_ptr, 0, 0xF003Fu, &phkResult.m_ptr);
      v7 = retaddr;
      if ( v6 )
      {
        v8 = 1074;
      }
      else
      {
        v6 = RegSetValueExW(
               phkResult.m_ptr,
               L"Health",
               0,
               3u,
               &OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.version,
               0xACu);
        v7 = retaddr;
        if ( !v6 )
          goto LABEL_10;
        v8 = 1077;
      }
      wil::details::in1diag3::_Log_Win32(
        v7,
        v8,
        "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)v6);
LABEL_10:
      if ( phkResult.m_ptr )
        RegCloseKey(phkResult.m_ptr);
      goto LABEL_12;
    }
  }
}
