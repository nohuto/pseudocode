/*
 * XREFs of ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804475A4
 * Callers:
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18044AE90 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180447C3C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180447DEC (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(HRESULT <args_0>)
{
  HRESULT RedirectionKeyPath; // eax
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v5; // rcx
  HRESULT v6; // [rsp+40h] [rbp-20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > oobeCompletedForOOBEHealthRegistryPath; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  HRESULT newValue; // [rsp+78h] [rbp+18h] BYREF
  unsigned int oobeCompleted; // [rsp+80h] [rbp+20h] BYREF
  unsigned int size; // [rsp+88h] [rbp+28h] BYREF

  v8 = -2LL;
  oobeCompletedForOOBEHealthRegistryPath.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &oobeCompletedForOOBEHealthRegistryPath,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         &oobeCompletedForOOBEHealthRegistryPath.m_ptr);
  if ( RedirectionKeyPath >= 0 )
  {
    oobeCompleted = 0;
    size = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      oobeCompletedForOOBEHealthRegistryPath.m_ptr,
      L"AnyoneReadOOBECompleted",
      0x20000010u,
      0LL,
      &oobeCompleted,
      &size);
    if ( !oobeCompleted )
    {
      v6 = <args_0>;
      LOBYTE(newValue) = <args_0> < 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        v3,
        &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhActivationFailed,
        (const bool *)&newValue);
      if ( <args_0> < 0 )
      {
        newValue = OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfCXHActivationFailures + 1;
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
          v4,
          &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfCXHActivationFailures,
          &newValue);
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
          v5,
          &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhActivationResult,
          &v6);
      }
      OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x4D4u,
      "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      RedirectionKeyPath);
  }
  if ( oobeCompletedForOOBEHealthRegistryPath.m_ptr )
    CoTaskMemFree(oobeCompletedForOOBEHealthRegistryPath.m_ptr);
}
