/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x18000D038
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x1800DED40 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164FB4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  HRESULT RedirectionKeyPath; // eax
  LSTATUS v2; // eax
  void *v3; // rcx
  unsigned int v4; // edx
  HRESULT v5; // eax
  LSTATUS v6; // eax
  void *v7; // rcx
  unsigned int v8; // edx
  HRESULT v9; // eax
  LSTATUS v10; // eax
  void *v11; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+48h] [rbp+8h]
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > phkResult; // [rsp+50h] [rbp+10h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > v15; // [rsp+58h] [rbp+18h] BYREF

  phkResult.m_ptr = (HKEY__ *)this;
  if ( !OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoRead
    || !OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified )
  {
    goto LABEL_2;
  }
  v15.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v15,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         &v15.m_ptr);
  if ( RedirectionKeyPath >= 0 )
  {
    phkResult.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v15.m_ptr, 0, 0xF003Fu, &phkResult.m_ptr);
    v3 = retaddr;
    if ( v2 )
    {
      v4 = 1074;
    }
    else
    {
      v2 = RegSetValueExW(
             phkResult.m_ptr,
             L"Health",
             0,
             3u,
             &OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.version,
             0xACu);
      v3 = retaddr;
      if ( !v2 )
        goto LABEL_13;
      v4 = 1077;
    }
    wil::details::in1diag3::_Log_Win32(v3, v4, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v2);
LABEL_13:
    if ( phkResult.m_ptr )
      RegCloseKey(phkResult.m_ptr);
    goto LABEL_15;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x42Fu,
    "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    RedirectionKeyPath);
LABEL_15:
  OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified = 0;
  if ( v15.m_ptr )
    CoTaskMemFree(v15.m_ptr);
LABEL_2:
  if ( !OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoRead
    || !OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoModified )
  {
    goto LABEL_3;
  }
  v15.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v15,
    0LL);
  v5 = GetRedirectionKeyPath(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &v15.m_ptr);
  if ( v5 >= 0 )
  {
    phkResult.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v15.m_ptr, 0, 0xF003Fu, &phkResult.m_ptr);
    v7 = retaddr;
    if ( v6 )
    {
      v8 = 1074;
    }
    else
    {
      v6 = RegSetValueExW(
             phkResult.m_ptr,
             L"Census",
             0,
             3u,
             &OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader.version,
             0x10u);
      v7 = retaddr;
      if ( !v6 )
        goto LABEL_25;
      v8 = 1077;
    }
    wil::details::in1diag3::_Log_Win32(v7, v8, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v6);
LABEL_25:
    if ( phkResult.m_ptr )
      RegCloseKey(phkResult.m_ptr);
    goto LABEL_27;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x42Fu, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v5);
LABEL_27:
  OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoModified = 0;
  if ( v15.m_ptr )
    CoTaskMemFree(v15.m_ptr);
LABEL_3:
  if ( OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoRead
    && OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified )
  {
    v15.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v15,
      0LL);
    v9 = GetRedirectionKeyPath(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &v15.m_ptr);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x42Fu, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v9);
LABEL_39:
      OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified = 0;
      if ( v15.m_ptr )
        CoTaskMemFree(v15.m_ptr);
      return;
    }
    phkResult.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v15.m_ptr, 0, 0xF003Fu, &phkResult.m_ptr);
    v11 = retaddr;
    if ( v10 )
    {
      v12 = 1074;
    }
    else
    {
      v10 = RegSetValueExW(
              phkResult.m_ptr,
              L"HealthEvaluation",
              0,
              3u,
              &OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.version,
              0xCu);
      v11 = retaddr;
      if ( !v10 )
        goto LABEL_37;
      v12 = 1077;
    }
    wil::details::in1diag3::_Log_Win32(v11, v12, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v10);
LABEL_37:
    if ( phkResult.m_ptr )
      RegCloseKey(phkResult.m_ptr);
    goto LABEL_39;
  }
}
