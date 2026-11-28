/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180174BB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x18016F030 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x18016F3B0 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180172AF8 (--0-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ @ 0x180172F30 (--1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x180174D64 (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x180175238 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801783F4 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801790E4 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180179600 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180179994 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this, const char *wNotif, bool a3)
{
  wchar_t **p_pszInvokeHandler; // rsi
  unsigned __int16 v4; // r12
  HRESULT SelectedHandler; // edi
  bool v7; // r14
  const wchar_t *v8; // rdx
  IAutoplayContentHandler *pContentHandler; // rcx
  const wchar_t *v10; // r15
  const wchar_t *v11; // r8
  IImmersiveWindowManager *ptr; // rcx
  wchar_t *pszDeviceIDAlt; // rdx
  HRESULT v14; // eax
  wchar_t *pszParams; // rax
  const wchar_t *v16; // r8
  const wchar_t *v17; // r8
  _BOOL8 v18; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> isDesktopAppX; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  AutoplayUITelemetry::InvokeAutoplayHandler activity; // [rsp+40h] [rbp-C8h] BYREF

  p_pszInvokeHandler = &this->_pszInvokeHandler;
  v4 = (unsigned __int16)wNotif;
  SelectedHandler = 0;
  isDesktopAppX.ptr_ = 0LL;
  v7 = 1;
  this->_fActionInvoked = 1;
  if ( !this->_pszInvokeHandler )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
    SelectedHandler = CAutoPlayHandlerChooser::GetSelectedHandler(this, (IAutoplayHandler **)&isDesktopAppX);
    if ( SelectedHandler >= 0 )
      SelectedHandler = ((__int64 (__fastcall *)(IImmersiveWindowManager *, wchar_t **))isDesktopAppX.ptr_->GetDefaultApplication)(
                          isDesktopAppX.ptr_,
                          p_pszInvokeHandler);
  }
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    wNotif,
    a3);
  v8 = *p_pszInvokeHandler;
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&activity.m_callbackHolder,
    v8);
  if ( SelectedHandler < 0 )
    goto LABEL_55;
  if ( this->_pszDisplayObjectID )
  {
    SelectedHandler = ((__int64 (__fastcall *)(IImmersiveWindowManager *, wchar_t *))isDesktopAppX.ptr_->__vftable[3].AddRef)(
                        isDesktopAppX.ptr_,
                        this->_pszDeviceID);
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = ((__int64 (__fastcall *)(IImmersiveWindowManager *, wchar_t *))isDesktopAppX.ptr_->__vftable[3].Release)(
                          isDesktopAppX.ptr_,
                          this->_pszDisplayObjectID);
      if ( SelectedHandler >= 0 )
      {
        SelectedHandler = isDesktopAppX.ptr_->__vftable[3].GetMobodyApplication(
                            isDesktopAppX.ptr_,
                            (IImmersiveApplication **)&this->_guidContainerID);
        if ( SelectedHandler >= 0 )
        {
LABEL_53:
          v14 = isDesktopAppX.ptr_->__vftable[4].GetMobodyApplication(
                  isDesktopAppX.ptr_,
                  (IImmersiveApplication **)this->_hwndFrame);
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
      v10 = (const wchar_t *)((unsigned __int64)L"ProximityAlternate" & -(__int64)(this->_fProximityVolume != 0));
      pContentHandler->SetDefaultHandler(pContentHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler, v10);
      if ( this->_fSaveDefault )
      {
        v11 = *p_pszInvokeHandler;
      }
      else
      {
        if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
          goto LABEL_18;
        v11 = L"MSPromptEachTime";
      }
      this->_pContentHandler->SetDefaultHandler(this->_pContentHandler, AUTOPLAY_DT_HARD, v11, v10);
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
      SelectedHandler = isDesktopAppX.ptr_->GetMobodyApplication(
                          isDesktopAppX.ptr_,
                          (IImmersiveApplication **)*p_pszInvokeHandler);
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
      v16 = *p_pszInvokeHandler;
    }
    else
    {
      if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
        goto LABEL_33;
      v16 = L"MSPromptEachTime";
    }
    this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, v16);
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
      SelectedHandler = isDesktopAppX.ptr_->GetMobodyApplication(
                          isDesktopAppX.ptr_,
                          (IImmersiveApplication **)*p_pszInvokeHandler);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      ptr = isDesktopAppX.ptr_;
    }
    pszDeviceIDAlt = this->_pszParams;
LABEL_21:
    v14 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, wchar_t *, _QWORD, _QWORD))ptr->__vftable[4].GetDefaultApplication)(
            ptr,
            pszDeviceIDAlt,
            this->_dwContentType,
            (unsigned int)this->_fAutoInvoke);
LABEL_54:
    SelectedHandler = v14;
    goto LABEL_55;
  }
  this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler);
  if ( this->_fSaveDefault )
  {
    v17 = *p_pszInvokeHandler;
  }
  else
  {
    if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
      goto LABEL_45;
    v17 = L"MSPromptEachTime";
  }
  this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, v17);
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
    SelectedHandler = isDesktopAppX.ptr_->GetMobodyApplication(
                        isDesktopAppX.ptr_,
                        (IImmersiveApplication **)*p_pszInvokeHandler);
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
    || (((void (__fastcall *)(IImmersiveWindowManager *, char *, AutoplayUITelemetry::InvokeAutoplayHandler *, _QWORD))isDesktopAppX.ptr_->__vftable[5].Release)(
          isDesktopAppX.ptr_,
          (char *)&activity.__vftable + 4,
          &activity,
          0LL),
        !LODWORD(activity.__vftable)) )
  {
    v7 = 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&activity.m_callbackHolder,
    *p_pszInvokeHandler,
    SelectedHandler,
    HIDWORD(activity.__vftable) != 0,
    v7);
  CAutoplayDialog::_ReportSqm(this, (IAutoplayHandler *)isDesktopAppX.ptr_);
  if ( this->_fAutoInvoke )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v18 = CAutoPlayHandlerChooser::OnCancel(this, v4);
  AutoplayUITelemetry::InvokeAutoplayHandler::~InvokeAutoplayHandler((AutoplayUITelemetry::InvokeAutoplayHandler *)&activity.m_callbackHolder);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isDesktopAppX);
  return v18;
}
