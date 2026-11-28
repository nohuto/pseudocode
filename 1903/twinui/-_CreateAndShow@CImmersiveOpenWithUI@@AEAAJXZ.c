/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18026BEE0 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18026BFC0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180012A3C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18011C898 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18015B8B0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18015B938 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x18026A7AC (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     _lambda_c0c952a5183579d361a174e345ec06a0_::operator() @ 0x18026B5F0 (_lambda_c0c952a5183579d361a174e345ec06a0_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18026B8C4 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C72C (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026DD08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18026E07C (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026F060 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026F160 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18026FCAC (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x18026FE08 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270910 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270DE0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180275398 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this, __int64 a2, const _GUID *a3)
{
  wil::ReportingKind v4; // edx
  unsigned __int64 v5; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszTypeId; // r14
  wchar_t *pszStringData; // rax
  HRESULT v8; // esi
  const wchar_t *v9; // rcx
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IShellItem2 *v11; // rbx
  IShellItem2 *ptr; // rbx
  HRESULT UrlPartFromString; // eax
  _SIGDN v14; // edx
  URL_PART v15; // r8d
  HRESULT v16; // eax
  IMMERSIVE_OPENWITH_FLAGS v17; // eax
  IMMERSIVE_OPENWITH_FLAGS v18; // eax
  IShellItem2 *v19; // rbx
  const wchar_t *v20; // rcx
  bool v21; // zf
  bool v22; // al
  const wchar_t *v23; // rdx
  bool v24; // al
  IApplicationAssociationRegistrationInternal *v25; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszDefaultProgId; // rcx
  IShellItem2 *v27; // rbx
  unsigned __int64 v28; // rdx
  wil::details::static_lazy<OpenWithTelemetry> *v29; // rcx
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  wil::details::static_lazy<OpenWithTelemetry> *v31; // rcx
  const wchar_t *v32; // rbx
  OpenWithTelemetry *v33; // rcx
  const _GUID *v34; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUriScheme; // [rsp+40h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAction; // [rsp+58h] [rbp-41h] BYREF
  CImmersiveOpenWithUI *v38; // [rsp+70h] [rbp-29h] BYREF
  HWND__ *hWnd; // [rsp+78h] [rbp-21h] BYREF
  wil::ThreadErrorContext context; // [rsp+80h] [rbp-19h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  int fIsBrowserAssociation; // [rsp+100h] [rbp+67h] BYREF
  unsigned int cch; // [rsp+108h] [rbp+6Fh]
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> spIAAR; // [rsp+110h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IQueryAssociations> spQueryAssoc; // [rsp+118h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_CreateAndShow_Start, a3);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity(&this->_telemetryActivity);
  p_spszTypeId = &this->_spszTypeId;
  pszStringData = this->_spszTypeId._pszStringData;
  v8 = 0;
  if ( pszStringData )
  {
    LOBYTE(v9) = 46;
    if ( *pszStringData == 46 )
      this->_openwithflags &= ~8u;
    else
      this->_openwithflags |= 8u;
  }
  else
  {
    openwithflags = this->_openwithflags;
    if ( (openwithflags & 0x18) != 0 )
    {
      if ( (openwithflags & 0x10) != 0 )
      {
        ptr = this->_item.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_url);
        this->m_url._cchStringData = -1LL;
        this->m_url._cchStringDataCapacity = -1LL;
        v8 = ptr->GetDisplayName(ptr, SIGDN_URL, &this->m_url._pszStringData);
        if ( v8 < 0 )
          goto LABEL_16;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
        this->_spszTypeId._cchStringData = -1LL;
        this->_spszTypeId._cchStringDataCapacity = -1LL;
        UrlPartFromString = GetUrlPartFromString(this->m_url._pszStringData, 2u, &this->_spszTypeId._pszStringData);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
        this->_spszTypeId._cchStringData = -1LL;
        this->_spszTypeId._cchStringDataCapacity = -1LL;
        UrlPartFromString = GetUrlPartFromShellItemName(this->_item.ptr_, v14, v15, &this->_spszTypeId._pszStringData);
      }
      v8 = UrlPartFromString;
    }
    else
    {
      v11 = this->_item.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
      this->_spszTypeId._cchStringData = -1LL;
      this->_spszTypeId._cchStringDataCapacity = -1LL;
      v8 = v11->GetString(v11, &PKEY_FileExtension, &this->_spszTypeId._pszStringData);
      if ( v8 == -2147023728 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               &this->_spszTypeId,
               0LL);
        if ( v8 >= 0 )
        {
          v9 = p_spszTypeId->_pszStringData;
          v4 = SuppressExceptions;
          *p_spszTypeId->_pszStringData = 0;
          this->_spszTypeId._cchStringData = 0LL;
        }
      }
    }
  }
LABEL_16:
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  diagnostics.line = 904;
  v38 = this;
  diagnostics.name = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService((bool)v9, v4, v5);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v16 = lambda_c0c952a5183579d361a174e345ec06a0_::operator()((__int64)&v38);
  if ( v16 < 0 )
    wil::details::ReportFeatureError(v16, &context, 0x98CEB1u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  v17 = this->_openwithflags;
  if ( (v17 & 8) != 0 && (v17 & 0x80) == 0 && AssocElementQueryExists(p_spszTypeId->_pszStringData, L"Action Protocol") )
    this->_openwithflags |= 0x80u;
  if ( v8 >= 0 )
  {
    v18 = this->_openwithflags;
    if ( (v18 & 0x80) != 0 )
    {
      memset(&spszAction, 0, sizeof(spszAction));
      v19 = this->_item.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
      spszAction._cchStringData = -1LL;
      spszAction._cchStringDataCapacity = -1LL;
      if ( v19->GetDisplayName(v19, SIGDN_DESKTOPABSOLUTEPARSING, &spszAction._pszStringData) >= 0 )
      {
        memset(&spszUriScheme, 0, sizeof(spszUriScheme));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUriScheme);
        spszUriScheme._cchStringData = -1LL;
        spszUriScheme._cchStringDataCapacity = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    spszAction._pszStringData,
                    &spszUriScheme._pszStringData) >= 0 )
        {
          this->_openwithflags &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_item);
          v8 = SHCreateItemFromParsingName(
                 spszUriScheme._pszStringData,
                 0LL,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (void **)&this->_item.ptr_);
          if ( v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_items);
            v8 = SHCreateShellItemArrayFromShellItem(
                   this->_item.ptr_,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)&this->_items.ptr_);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUriScheme);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
      v18 = this->_openwithflags;
    }
    if ( v8 >= 0 && (v18 & 0x10) == 0 )
    {
      v20 = p_spszTypeId->_pszStringData;
      if ( !p_spszTypeId->_pszStringData
        || !*v20
        || (v21 = CompareStringOrdinal(v20, -1, L".", -1, 1) == 2, v22 = 0, v21) )
      {
        v22 = 1;
      }
      this->_fEmptyExt = v22;
      spIAAR.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIAAR);
      v8 = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, (void **)&spIAAR.ptr_);
      if ( v8 >= 0 )
      {
        v23 = p_spszTypeId->_pszStringData;
        fIsBrowserAssociation = 0;
        if ( spIAAR.ptr_->IsBrowserAssociation(spIAAR.ptr_, v23, &fIsBrowserAssociation) < 0
          || (v24 = 1, !fIsBrowserAssociation) )
        {
          v24 = 0;
        }
        this->_fIsBrowserAssociation = v24;
        if ( this->_fEmptyExt )
          goto LABEL_51;
        v25 = spIAAR.ptr_;
        p_spszDefaultProgId = &this->_spszDefaultProgId;
        if ( (this->_openwithflags & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszDefaultProgId);
          this->_spszDefaultProgId._cchStringData = -1LL;
          this->_spszDefaultProgId._cchStringDataCapacity = -1LL;
          v8 = ((__int64 (__fastcall *)(IApplicationAssociationRegistrationInternal *, wchar_t *, __int64))v25->QueryCurrentDefault)(
                 v25,
                 p_spszTypeId->_pszStringData,
                 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszDefaultProgId);
          this->_spszDefaultProgId._cchStringData = -1LL;
          this->_spszDefaultProgId._cchStringDataCapacity = -1LL;
          v8 = v25->QueryCurrentDefault(
                 v25,
                 p_spszTypeId->_pszStringData,
                 AT_FILEEXTENSION,
                 AL_EFFECTIVE,
                 &this->_spszDefaultProgId._pszStringData);
          if ( v8 >= 0 )
          {
            v27 = this->_item.ptr_;
            spQueryAssoc.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQueryAssoc);
            if ( v27->BindToHandler(
                   v27,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   (void **)&spQueryAssoc.ptr_) >= 0 )
            {
              cch = 260;
              if ( ((int (__fastcall *)(IQueryAssociations *, __int64, __int64))spQueryAssoc.ptr_->GetString)(
                     spQueryAssoc.ptr_,
                     512LL,
                     5LL) >= 0 )
                this->_openwithlayout |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQueryAssoc);
          }
        }
        if ( v8 == -2147023741 )
LABEL_51:
          v8 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIAAR);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    &this->_telemetryActivity,
    p_spszTypeId->_pszStringData,
    &this->_spszDefaultProgId,
    this->_openwithflags);
  if ( v8 >= 0 )
  {
    v8 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v8 >= 0 )
    {
      v8 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v8 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          &this->_telemetryActivity,
          &this->_openwithlayout);
        v8 = this->_spPopupWindow.ptr_->Show(this->_spPopupWindow.ptr_);
        if ( v8 >= 0 )
        {
          m_pActivityData = this->_telemetryActivity.m_pActivityData;
          if ( OpenWithTelemetry::IsEnabled(v29, v28) )
          {
            v32 = p_spszTypeId->_pszStringData;
            wil::details::static_lazy<OpenWithTelemetry>::get(
              v31,
              lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
            OpenWithTelemetry::DialogOpened_(v33, v32, &m_pActivityData->m_Id);
          }
          if ( IUnknown_GetWindow(this->_spPopupWindow.ptr_, &hWnd) >= 0 )
            SetForegroundWindow(hWnd);
          StartMessagePump();
          v8 = this->_fUserCancelled ? 0x800704C7 : 0;
        }
      }
      if ( this->_fDUIInit )
        CDUIResourceManager::UninitThread(&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(&this->_telemetryActivity, v8, this->_fUserCancelled);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_CreateAndShow_Stop, v34);
  return (unsigned int)v8;
}
