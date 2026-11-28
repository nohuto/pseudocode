/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803DC260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180169FD8 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     WPP_SF_qdd @ 0x1801CAF7C (WPP_SF_qdd.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803B6FC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803D3D28 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x1803D83DC (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_1bd9c237c1d75eab388a8cb41ac65732___ @ 0x1803D8564 (DirectUI--SimpleTimer--SetHandler__lambda_1bd9c237c1d75eab388a8cb41ac65732___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c8f0295f6107d14b510bce6b63ec5a30___ @ 0x1803D85C0 (DirectUI--SimpleTimer--SetHandler__lambda_c8f0295f6107d14b510bce6b63ec5a30___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_f7473deb6e59e53d815070ae028655ad___ @ 0x1803D861C (DirectUI--SimpleTimer--SetHandler__lambda_f7473deb6e59e53d815070ae028655ad___.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D8720 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x1803D9990 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803DA0E4 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803DAEC4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180471EEC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, IUnknown *__formal)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int hrPlatform; // ebx
  Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *v6; // rax
  IShareCharmSqmWriter *ptr; // rcx
  IShareCharmSqmWriter *v8; // rax
  CShareCharmSQMWriter *v9; // rcx
  PermissionsController *pProxy; // rbx
  IDataTransferBrokerFetchHandler *v11; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *v12; // rax
  Microsoft::WRL::ComPtr<PermissionsController> *v13; // rsi
  unsigned __int16 v14; // dx
  Microsoft::WRL::ComPtr<PermissionsController> v16; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<CShareCharmSQMWriter> result; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v19; // [rsp+58h] [rbp-A8h] BYREF
  SharingUI *v20; // [rsp+60h] [rbp-A0h] BYREF
  SharingUI *v21; // [rsp+68h] [rbp-98h] BYREF
  SharingUI *v22; // [rsp+70h] [rbp-90h] BYREF
  wchar_t szProgress[256]; // [rsp+80h] [rbp-80h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  hrPlatform = this->_hrPlatform;
  this->_peCurrent = Descendent;
  if ( hrPlatform >= 0 )
  {
    v6 = Microsoft::WRL::Details::Make<CShareCharmSQMWriter,>((Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&result);
    ptr = (IShareCharmSqmWriter *)v6->ptr_;
    v6->ptr_ = 0LL;
    v8 = this->_spSqmWriter.ptr_;
    this->_spSqmWriter.ptr_ = ptr;
    v19.ptr_ = (ITaskService *)v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v9 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v9->Release(v9);
    }
    hrPlatform = this->_spSqmWriter.ptr_ == 0LL ? 0x8007000E : 0;
    if ( this->_spSqmWriter.ptr_ )
    {
      v20 = this;
      hrPlatform = DirectUI::SimpleTimer::SetHandler__lambda_1bd9c237c1d75eab388a8cb41ac65732___(
                     (const SharingUI::_PopulateUI::__l8::<lambda_1bd9c237c1d75eab388a8cb41ac65732> *)&this->_timerShowProgress,
                     (HGADGET__ **)&v20);
      if ( hrPlatform >= 0 )
      {
        v21 = this;
        hrPlatform = DirectUI::SimpleTimer::SetHandler__lambda_c8f0295f6107d14b510bce6b63ec5a30___(
                       (const SharingUI::_PopulateUI::__l11::<lambda_c8f0295f6107d14b510bce6b63ec5a30> *)&this->_timerShowProgressMinimum,
                       (HGADGET__ **)&v21);
        if ( hrPlatform >= 0 )
        {
          if ( IsSourceAppOrShareBrokerUnderDebugger(this->_spszSourceAppID._psz) )
            this->_timerShowProgressMaximum._flDuration = 86400.0;
          v22 = this;
          hrPlatform = DirectUI::SimpleTimer::SetHandler__lambda_f7473deb6e59e53d815070ae028655ad___(
                         (const SharingUI::_PopulateUI::__l14::<lambda_f7473deb6e59e53d815070ae028655ad> *)&this->_timerShowProgressMaximum,
                         (HGADGET__ **)&v22);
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
                  pProxy = (PermissionsController *)this->_pProxy;
                  spProxy.ptr_ = pProxy;
                  if ( pProxy )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
                    pProxy = (PermissionsController *)spProxy.ptr_;
                  }
                  v16.ptr_ = pProxy;
                  if ( pProxy )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
                    pProxy = (PermissionsController *)spProxy.ptr_;
                  }
                  v11 = 0LL;
                  v12 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *)operator new(0x18uLL, &std::nothrow);
                  v13 = (Microsoft::WRL::ComPtr<PermissionsController> *)v12;
                  if ( v12 )
                  {
                    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v12);
                    v13[2].ptr_ = 0LL;
                    if ( &v13[2] != &v16 )
                    {
                      v13[2].ptr_ = pProxy;
                      v16.ptr_ = 0LL;
                    }
                    v11 = (IDataTransferBrokerFetchHandler *)v13;
                    v13->ptr_ = (PermissionsController *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void____ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0___1_::_vftable_;
                  }
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
                  if ( v11 )
                    hrPlatform = this->_spSharingPlatform.ptr_->FetchSourceDataAsync(this->_spSharingPlatform.ptr_, v11);
                  else
                    hrPlatform = -2147024882;
                  if ( v11 )
                    v11->Release(v11);
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
                }
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage(this, 0, (const _GUID *)(unsigned int)hrPlatform, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v14,
      WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids,
      this,
      hrPlatform,
      this->_st);
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered(&this->_modernShareFlow);
  if ( ((hrPlatform + 2144927168) & 0xFFFFFFFA) == 0 && hrPlatform != -2144927163 )
    return 0;
  return (unsigned int)hrPlatform;
}
