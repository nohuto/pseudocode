/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18000D610
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000D6D4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18000D8FC (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___ @ 0x180160DA8 (wil--details--ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___--_ScopeExitFn__lambda_a7f1.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_bebc36e78399f71117fc73082d12469b___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke @ 0x18025F250 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_18025F250.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D800 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAIAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAI2@Z @ 0x18000D9C4 (--$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::UnboostPriority(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::PriorityBoostReason boostReason)
{
  bool v2; // di
  wchar_t *StringRawBuffer; // rax
  HSTRING__ *hstr; // rcx
  unsigned int launchPriorityBoostCount; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wchar_t *experienceId; // [rsp+40h] [rbp+8h] BYREF
  CSingleViewShellExperience::PriorityBoostReason v11; // [rsp+48h] [rbp+10h] BYREF
  wchar_t *aumid; // [rsp+50h] [rbp+18h] BYREF

  v11 = boostReason;
  v2 = 0;
  if ( boostReason )
  {
    if ( boostReason == LaunchWithTile && this->_isPriorityBoostedForShow )
    {
      v7 = this->_eventHandler->OnPriorityUnboostRequested(this->_eventHandler, this);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x46Cu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v7);
        v2 = 1;
      }
      this->_isPriorityBoostedForShow = v2;
    }
  }
  else
  {
    launchPriorityBoostCount = this->_launchPriorityBoostCount;
    if ( launchPriorityBoostCount )
      this->_launchPriorityBoostCount = launchPriorityBoostCount - 1;
    if ( !this->_launchPriorityBoostCount )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &this->_launchPriorityUnboostTimer,
        0LL);
      if ( this->_isPriorityBoostedForLaunch )
      {
        v8 = this->_eventHandler->OnPriorityUnboostRequested(this->_eventHandler, this);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x463u,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v8);
          v2 = 1;
        }
        this->_isPriorityBoostedForLaunch = v2;
        CSingleViewShellExperience::UnboostDiskIo(this);
      }
    }
  }
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  hstr = this->_aumid.hstr_;
  experienceId = StringRawBuffer;
  aumid = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
  SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,unsigned int &,bool &>(
    (const wchar_t **)&aumid,
    (const wchar_t **)&experienceId,
    &v11,
    &this->_isPriorityBoostedForLaunch,
    &this->_launchPriorityBoostCount,
    &this->_isPriorityBoostedForShow);
}
