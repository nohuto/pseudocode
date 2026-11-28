/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801C1DAC
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801BFD50 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x1801BAA40 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1801BB130 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ??$?0AEAPEAG@InvokeAutoplayHandler@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG@Z @ 0x1801BDBD4 (--$-0AEAPEAG@InvokeAutoplayHandler@AutoplayUITelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@A.c)
 *     ??1?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801BE1C8 (--1-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac_ea_1801BE1C8.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801BE41C (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x1801C0264 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801C305C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801C3C48 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801C4128 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801C44A0 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801C4890 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0_ea_1801C4890.c)
 */

// local variable allocation has failed, the output may be wrong!
_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this, unsigned __int16 wNotif)
{
  wchar_t **p_pszInvokeHandler; // rsi
  HRESULT SelectedHandler; // edi
  bool v6; // r14
  IAutoplayContentHandler *pContentHandler; // rcx
  const wchar_t *v8; // r15
  const wchar_t *v9; // r8
  ITaskService *ptr; // rcx
  wchar_t *pszDeviceIDAlt; // rdx
  HRESULT v12; // eax
  wchar_t *pszParams; // rax
  const wchar_t *v14; // r8
  const wchar_t *v15; // r8
  _BOOL8 v16; // rbx
  Microsoft::WRL::ComPtr<ITaskService> isDesktopAppX; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  AutoplayUITelemetry::InvokeAutoplayHandler activity; // [rsp+40h] [rbp-C8h] BYREF
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType> > v20; // [rsp+178h] [rbp+70h] BYREF

  p_pszInvokeHandler = &this->_pszInvokeHandler;
  SelectedHandler = 0;
  isDesktopAppX.ptr_ = 0LL;
  v6 = 1;
  this->_fActionInvoked = 1;
  if ( !this->_pszInvokeHandler )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
    SelectedHandler = CAutoPlayHandlerChooser::GetSelectedHandler(this, (IAutoplayHandler **)&isDesktopAppX);
    if ( SelectedHandler >= 0 )
      SelectedHandler = ((__int64 (__fastcall *)(ITaskService *, wchar_t **))isDesktopAppX.ptr_->GetTypeInfo)(
                          isDesktopAppX.ptr_,
                          p_pszInvokeHandler);
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::InvokeAutoplayHandler(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&activity.m_callbackHolder,
    (wistd::integral_constant<char,0>)wNotif,
    (const wchar_t **)p_pszInvokeHandler);
  if ( SelectedHandler < 0 )
    goto LABEL_55;
  if ( this->_pszDisplayObjectID )
  {
    SelectedHandler = ((__int64 (__fastcall *)(ITaskService *, wchar_t *))isDesktopAppX.ptr_->__vftable[1].QueryInterface)(
                        isDesktopAppX.ptr_,
                        this->_pszDeviceID);
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = ((__int64 (__fastcall *)(ITaskService *, wchar_t *))isDesktopAppX.ptr_->__vftable[1].AddRef)(
                          isDesktopAppX.ptr_,
                          this->_pszDisplayObjectID);
      if ( SelectedHandler >= 0 )
      {
        SelectedHandler = ((__int64 (__fastcall *)(ITaskService *, _GUID *))isDesktopAppX.ptr_->__vftable[1].Release)(
                            isDesktopAppX.ptr_,
                            &this->_guidContainerID);
        if ( SelectedHandler >= 0 )
        {
LABEL_53:
          v12 = ((__int64 (__fastcall *)(ITaskService *, HWND__ *))isDesktopAppX.ptr_->__vftable[1].GetFolder)(
                  isDesktopAppX.ptr_,
                  this->_hwndFrame);
          goto LABEL_54;
        }
      }
    }
    goto LABEL_55;
  }
  if ( this->_pszDeviceIDAlt )
  {
    pContentHandler = this->_pContentHandler;
    if ( pContentHandler )
    {
      v8 = (const wchar_t *)((unsigned __int64)L"ProximityAlternate" & -(__int64)(this->_fProximityVolume != 0));
      pContentHandler->SetDefaultHandler(pContentHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler, v8);
      if ( this->_fSaveDefault )
      {
        v9 = *p_pszInvokeHandler;
      }
      else
      {
        if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
          goto LABEL_18;
        v9 = L"MSPromptEachTime";
      }
      this->_pContentHandler->SetDefaultHandler(this->_pContentHandler, AUTOPLAY_DT_HARD, v9, v8);
    }
LABEL_18:
    if ( !StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
      goto LABEL_55;
    ptr = isDesktopAppX.ptr_;
    if ( !isDesktopAppX.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&isDesktopAppX.ptr_);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      SelectedHandler = isDesktopAppX.ptr_->GetTypeInfoCount(isDesktopAppX.ptr_, (unsigned int *)*p_pszInvokeHandler);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      ptr = isDesktopAppX.ptr_;
    }
    pszDeviceIDAlt = this->_pszDeviceIDAlt;
    goto LABEL_21;
  }
  pszParams = this->_pszParams;
  if ( pszParams && *pszParams )
  {
    this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler);
    if ( this->_fSaveDefault )
    {
      v14 = *p_pszInvokeHandler;
    }
    else
    {
      if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
        goto LABEL_33;
      v14 = L"MSPromptEachTime";
    }
    this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, v14);
LABEL_33:
    if ( !StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
      goto LABEL_55;
    ptr = isDesktopAppX.ptr_;
    if ( !isDesktopAppX.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&isDesktopAppX.ptr_);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      SelectedHandler = isDesktopAppX.ptr_->GetTypeInfoCount(isDesktopAppX.ptr_, (unsigned int *)*p_pszInvokeHandler);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      ptr = isDesktopAppX.ptr_;
    }
    pszDeviceIDAlt = this->_pszParams;
LABEL_21:
    v12 = ((__int64 (__fastcall *)(ITaskService *, wchar_t *, _QWORD, _QWORD))ptr->__vftable[1].GetRunningTasks)(
            ptr,
            pszDeviceIDAlt,
            this->_dwContentType,
            (unsigned int)this->_fAutoInvoke);
LABEL_54:
    SelectedHandler = v12;
    goto LABEL_55;
  }
  this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler);
  if ( this->_fSaveDefault )
  {
    v15 = *p_pszInvokeHandler;
  }
  else
  {
    if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
      goto LABEL_45;
    v15 = L"MSPromptEachTime";
  }
  this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, v15);
LABEL_45:
  this->_pDeviceHandler->SaveKnownDeviceInfo(this->_pDeviceHandler);
  if ( !StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
    goto LABEL_55;
  if ( !isDesktopAppX.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
    SelectedHandler = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&isDesktopAppX.ptr_);
    if ( SelectedHandler < 0 )
      goto LABEL_55;
    SelectedHandler = isDesktopAppX.ptr_->GetTypeInfoCount(isDesktopAppX.ptr_, (unsigned int *)*p_pszInvokeHandler);
    if ( SelectedHandler < 0 )
      goto LABEL_55;
    SelectedHandler = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, (IAutoplayHandler *)isDesktopAppX.ptr_);
  }
  if ( SelectedHandler >= 0 )
  {
    if ( !this->_fAutoInvoke )
      CAutoplayDialog::_UpdateConsent(this, (IAutoplayHandler *)isDesktopAppX.ptr_);
    goto LABEL_53;
  }
LABEL_55:
  activity.__vftable = 0LL;
  if ( !isDesktopAppX.ptr_
    || (((void (__fastcall *)(ITaskService *, char *, AutoplayUITelemetry::InvokeAutoplayHandler *, _QWORD))isDesktopAppX.ptr_->__vftable[1].get_Connected)(
          isDesktopAppX.ptr_,
          (char *)&activity.__vftable + 4,
          &activity,
          0LL),
        !LODWORD(activity.__vftable)) )
  {
    v6 = 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&activity.m_callbackHolder,
    *p_pszInvokeHandler,
    SelectedHandler,
    HIDWORD(activity.__vftable) != 0,
    v6);
  CAutoplayDialog::_ReportSqm(this, (IAutoplayHandler *)isDesktopAppX.ptr_);
  if ( this->_fAutoInvoke )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v16 = CAutoPlayHandlerChooser::OnCancel(this, wNotif);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_activityData.m_Id);
  if ( LODWORD(activity.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&activity.m_callbackHolder.m_pCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
  return v16;
}
