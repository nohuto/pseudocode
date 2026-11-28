/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011A764 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18038C000 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803A7040 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x1803ABD78 (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_0dda55924c3d013e4b5e3db0475af50f___ @ 0x1803ABF14 (DirectUI--SimpleTimer--SetHandler__lambda_0dda55924c3d013e4b5e3db0475af50f___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_214b45390178f56b2faf41122cb084a8___ @ 0x1803ABF7C (DirectUI--SimpleTimer--SetHandler__lambda_214b45390178f56b2faf41122cb084a8___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___ @ 0x1803ABFE4 (DirectUI--SimpleTimer--SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803AC190 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x1803AD594 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803ADD74 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803AEC14 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x1803B1558 (WPP_SF_qdd.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413100 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, IUnknown *__formal)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int hrPlatform; // ebx
  Microsoft::WRL::ComPtr<CMessageNotificationHolder> *v6; // rax
  IShareCharmSqmWriter *ptr; // rcx
  IImmersiveWindowManager *v8; // rax
  CShareCharmSQMWriter *v9; // rcx
  CSafeElementProxy *pProxy; // rax
  PermissionsController *v11; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *v12; // rax
  Microsoft::WRL::ComPtr<PermissionsController> *v13; // rdi
  IDataTransferBrokerFetchHandler *v14; // r14
  unsigned __int16 v15; // dx
  const _GUID *v16; // r8
  Microsoft::WRL::ComPtr<PermissionsController> v18; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<CShareCharmSQMWriter> result; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v21; // [rsp+58h] [rbp-A8h] BYREF
  SharingUI *v22; // [rsp+60h] [rbp-A0h] BYREF
  SharingUI *v23; // [rsp+68h] [rbp-98h] BYREF
  SharingUI *v24; // [rsp+70h] [rbp-90h] BYREF
  wchar_t szProgress[256]; // [rsp+80h] [rbp-80h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  hrPlatform = this->_hrPlatform;
  this->_peCurrent = Descendent;
  if ( hrPlatform >= 0 )
  {
    v6 = Microsoft::WRL::Details::Make<CShareCharmSQMWriter,>((Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&result);
    ptr = (IShareCharmSqmWriter *)v6->ptr_;
    v6->ptr_ = 0LL;
    v8 = (IImmersiveWindowManager *)this->_spSqmWriter.ptr_;
    this->_spSqmWriter.ptr_ = ptr;
    v21.ptr_ = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v9->Release(v9);
    }
    if ( this->_spSqmWriter.ptr_ )
    {
      v22 = this;
      hrPlatform = DirectUI::SimpleTimer::SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___(
                     (const SharingUI::_PopulateUI::__l8::<lambda_d308c08bc37a2a7fa69b8887688ee84a> *)&this->_timerShowProgress,
                     (HGADGET__ **)&v22);
      if ( hrPlatform >= 0 )
      {
        v23 = this;
        hrPlatform = DirectUI::SimpleTimer::SetHandler__lambda_0dda55924c3d013e4b5e3db0475af50f___(
                       (const SharingUI::_PopulateUI::__l11::<lambda_0dda55924c3d013e4b5e3db0475af50f> *)&this->_timerShowProgressMinimum,
                       (HGADGET__ **)&v23);
        if ( hrPlatform >= 0 )
        {
          if ( IsSourceAppOrShareBrokerUnderDebugger(this->_spszSourceAppID._psz) )
            this->_timerShowProgressMaximum._flDuration = 86400.0;
          v24 = this;
          hrPlatform = DirectUI::SimpleTimer::SetHandler__lambda_214b45390178f56b2faf41122cb084a8___(
                         (const SharingUI::_PopulateUI::__l14::<lambda_214b45390178f56b2faf41122cb084a8> *)&this->_timerShowProgressMaximum,
                         (HGADGET__ **)&v24);
          if ( hrPlatform >= 0 )
          {
            DirectUI::SimpleTimer::DelayedStart(&this->_timerShowProgress, this->_timerShowProgress._flDuration);
            DirectUI::SimpleTimer::DelayedStart(
              &this->_timerShowProgressMinimum,
              this->_timerShowProgressMinimum._flDuration);
            DirectUI::SimpleTimer::DelayedStart(
              &this->_timerShowProgressMaximum,
              this->_timerShowProgressMaximum._flDuration);
            hrPlatform = GenerateStringWithSourceTitle(
                           this->_st,
                           this->_spszSourceAppID._psz,
                           this->_hwndSource,
                           Short,
                           0x2539u,
                           szProgress);
            if ( hrPlatform >= 0 )
            {
              hrPlatform = DUI_SetDescendentElementText(this, L"eFetchTitle", szProgress, 0LL);
              if ( hrPlatform >= 0 )
              {
                hrPlatform = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(this);
                if ( hrPlatform >= 0 )
                {
                  pProxy = this->_pProxy;
                  spProxy.ptr_ = pProxy;
                  v11 = (PermissionsController *)pProxy;
                  if ( pProxy )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
                    v11 = (PermissionsController *)spProxy.ptr_;
                  }
                  v18.ptr_ = v11;
                  if ( pProxy )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
                    v11 = (PermissionsController *)spProxy.ptr_;
                  }
                  v12 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *)operator new(0x18uLL, &std::nothrow);
                  v13 = (Microsoft::WRL::ComPtr<PermissionsController> *)v12;
                  v14 = 0LL;
                  if ( v12 )
                  {
                    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v12);
                    v13[2].ptr_ = 0LL;
                    if ( &v13[2] != &v18 )
                    {
                      v13[2].ptr_ = v11;
                      v18.ptr_ = 0LL;
                    }
                    v14 = (IDataTransferBrokerFetchHandler *)v13;
                    v13->ptr_ = (PermissionsController *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_47079f9f0850247f0f2379f92b56efbd___1_::_vftable_;
                  }
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v18);
                  if ( v14 )
                    hrPlatform = this->_spSharingPlatform.ptr_->FetchSourceDataAsync(this->_spSharingPlatform.ptr_, v14);
                  else
                    hrPlatform = -2147024882;
                  if ( v14 )
                    v14->Release(v14);
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      hrPlatform = -2147024882;
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage(this, 0, (const _GUID *)(unsigned int)hrPlatform, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v15, v16, this, hrPlatform, this->_st);
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered(&this->_modernShareFlow);
  if ( ((hrPlatform + 2144927168) & 0xFFFFFFFA) == 0 && hrPlatform != -2144927163 )
    return 0;
  return (unsigned int)hrPlatform;
}
