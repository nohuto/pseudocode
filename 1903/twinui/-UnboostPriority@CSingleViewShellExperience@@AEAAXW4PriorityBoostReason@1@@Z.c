/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1800082DC
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___ @ 0x180225AB0 (wil--details--ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___--_ScopeExitFn__lambda_a7f1.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_c4af598836494ce840533c25bf9d8a3e___1_IInspectable___IInspectable___::Invoke @ 0x1802267B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1802267B0.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18022682C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x1802274E0 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1800082BC (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::UnboostPriority(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::PriorityBoostReason boostReason)
{
  const wchar_t *StringRawBuffer; // rsi
  const wchar_t *v5; // r14
  wil::details::static_lazy<SingleViewExperienceLogging> *v6; // rcx
  SingleViewExperienceLogging *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edx
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  const _TlgProvider_t *v11; // r10
  CSingleViewShellExperience::PriorityBoostReason v12; // [rsp+30h] [rbp-59h] BYREF
  int v13; // [rsp+34h] [rbp-55h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+60h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-19h] BYREF
  CSingleViewShellExperience::PriorityBoostReason *v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+8Ch] [rbp+3h]
  bool *p_isPriorityBoostedForLaunch; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  int *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]
  bool *p_isPriorityBoostedForShow; // [rsp+B0h] [rbp+27h]
  int v27; // [rsp+B8h] [rbp+2Fh]
  int v28; // [rsp+BCh] [rbp+33h]
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( boostReason )
  {
    if ( boostReason == LaunchWithTile && this->_isPriorityBoostedForShow )
    {
      this->_isPriorityBoostedForShow = 0;
      v8 = this->_eventHandler->OnPriorityUnboostRequested(this->_eventHandler, this);
      if ( v8 < 0 )
      {
        v9 = 1183;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v9,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v8);
      }
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_launchPriorityUnboostTimer,
      0LL);
    CSingleViewShellExperience::UnboostDiskIo(this);
    if ( this->_isPriorityBoostedForLaunch )
    {
      eventHandler = this->_eventHandler;
      this->_isPriorityBoostedForLaunch = 0;
      v8 = eventHandler->OnPriorityUnboostRequested(eventHandler, this);
      if ( v8 < 0 )
      {
        v9 = 1174;
        goto LABEL_11;
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v5 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v7->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&pDesc, v5);
      TlgCreateWsz(&v16, StringRawBuffer);
      v19 = 0;
      v22 = 0;
      v13 = 0;
      v25 = 0;
      v28 = 0;
      v17 = &v12;
      v12 = boostReason;
      p_isPriorityBoostedForLaunch = &this->_isPriorityBoostedForLaunch;
      v23 = &v13;
      p_isPriorityBoostedForShow = &this->_isPriorityBoostedForShow;
      v18 = 4;
      v21 = 1;
      v24 = 4;
      v27 = 1;
      TlgWrite(v11, &unk_18050027E, 0LL, 0LL, 8u, &pData);
    }
  }
}
