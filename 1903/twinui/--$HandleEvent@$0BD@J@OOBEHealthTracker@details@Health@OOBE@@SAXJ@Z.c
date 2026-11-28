/*
 * XREFs of ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804474C0
 * Callers:
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18044B060 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180447B90 (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<19,long>(HRESULT <args_0>)
{
  HRESULT RedirectionKeyPath; // eax
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int oobeCompleted; // [rsp+68h] [rbp+10h] BYREF
  unsigned int size; // [rsp+70h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > oobeCompletedForOOBEHealthRegistryPath; // [rsp+78h] [rbp+20h] BYREF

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
      OOBE::Health::details::OOBEScenarioEvents::SetEventValue<19,long>(v3, <args_0>);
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
