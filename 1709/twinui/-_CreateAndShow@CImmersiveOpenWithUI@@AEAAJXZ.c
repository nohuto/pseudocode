/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180279C30 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180279D00 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800CD23C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800CD580 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     _lambda_f185eb61aa7e544bdc7daa1dc9e3490c_::operator() @ 0x1800F7F68 (_lambda_f185eb61aa7e544bdc7daa1dc9e3490c_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1800F80D0 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18016B960 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801A6D10 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1801A6D8C (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ??$DialogOpened@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802785EC (--$DialogOpened@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEB.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x1802787B4 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18027B974 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027C7C4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18027D228 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x18027D348 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027DD6C (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E1F8 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this)
{
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszTypeId; // r14
  wchar_t *pszStringData; // rax
  HRESULT v6; // edi
  char v7; // cl
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IShellItem2 *v9; // rbx
  IShellItem2 *ptr; // rbx
  HRESULT UrlPartFromString; // eax
  _SIGDN v12; // edx
  URL_PART v13; // r8d
  HRESULT v14; // eax
  IMMERSIVE_OPENWITH_FLAGS v15; // eax
  IShellItem2 *v16; // rbx
  wchar_t *v17; // rax
  bool v18; // al
  const wchar_t *v19; // rdx
  bool v20; // al
  IApplicationAssociationRegistrationInternal *v21; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszDefaultProgId; // rcx
  IShellItem2 *v23; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUriScheme; // [rsp+40h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAction; // [rsp+58h] [rbp-49h] BYREF
  __int64 v27; // [rsp+70h] [rbp-31h]
  HWND__ *hWnd; // [rsp+78h] [rbp-29h] BYREF
  HWND phwnd; // [rsp+80h] [rbp-21h] BYREF
  wil::ThreadErrorContext context; // [rsp+88h] [rbp-19h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+98h] [rbp-9h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  int fIsBrowserAssociation; // [rsp+108h] [rbp+67h] BYREF
  unsigned int cch; // [rsp+110h] [rbp+6Fh]
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> spIAAR; // [rsp+118h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IQueryAssociations> spQueryAssoc; // [rsp+120h] [rbp+7Fh] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_CreateAndShow_Start);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity(&this->_telemetryActivity);
  p_spszTypeId = &this->_spszTypeId;
  pszStringData = this->_spszTypeId._pszStringData;
  v6 = 0;
  if ( pszStringData )
  {
    v7 = 46;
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
        v6 = ptr->GetDisplayName(ptr, SIGDN_URL, &this->m_url._pszStringData);
        if ( v6 < 0 )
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
        UrlPartFromString = GetUrlPartFromShellItemName(this->_item.ptr_, v12, v13, &this->_spszTypeId._pszStringData);
      }
      v6 = UrlPartFromString;
    }
    else
    {
      v9 = this->_item.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
      this->_spszTypeId._cchStringData = -1LL;
      this->_spszTypeId._cchStringDataCapacity = -1LL;
      v6 = v9->GetString(v9, &PKEY_FileExtension, &this->_spszTypeId._pszStringData);
      if ( v6 == -2147023728 )
      {
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               &this->_spszTypeId,
               0LL);
        if ( v6 >= 0 )
        {
          StringCchCopyNW(p_spszTypeId->_pszStringData, 1uLL, pszStatus, 0LL);
          this->_spszTypeId._cchStringData = 0LL;
        }
      }
    }
  }
LABEL_16:
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  diagnostics.line = 885;
  hWnd = (HWND__ *)this;
  diagnostics.name = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(v7, v2, v3);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v14 = lambda_f185eb61aa7e544bdc7daa1dc9e3490c_::operator()((__int64)&hWnd);
  if ( v14 < 0 )
    wil::details::ReportFeatureError(v14, &context, 0x98CEB1u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  v15 = this->_openwithflags;
  if ( (v15 & 8) != 0 && (v15 & 0x80u) == 0 && AssocElementQueryExists(p_spszTypeId->_pszStringData, L"Action Protocol") )
    this->_openwithflags |= 0x80u;
  if ( v6 >= 0 )
  {
    if ( SLOBYTE(this->_openwithflags) < 0 )
    {
      v16 = this->_item.ptr_;
      spszAction._cchStringData = 0LL;
      spszAction._cchStringDataCapacity = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAction._cchStringData);
      spszAction._cchStringDataCapacity = -1LL;
      v27 = -1LL;
      if ( v16->GetDisplayName(v16, SIGDN_DESKTOPABSOLUTEPARSING, (wchar_t **)&spszAction._cchStringData) >= 0 )
      {
        spszUriScheme._cchStringData = 0LL;
        spszUriScheme._cchStringDataCapacity = 0LL;
        spszAction._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
        spszUriScheme._cchStringDataCapacity = -1LL;
        spszAction._pszStringData = (wchar_t *)-1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    (const wchar_t *)spszAction._cchStringData,
                    (wchar_t **)&spszUriScheme._cchStringData) >= 0 )
        {
          this->_openwithflags &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_item);
          v6 = SHCreateItemFromParsingName(
                 (PCWSTR)spszUriScheme._cchStringData,
                 0LL,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (void **)&this->_item.ptr_);
          if ( v6 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_items);
            v6 = SHCreateShellItemArrayFromShellItem(
                   this->_item.ptr_,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)&this->_items.ptr_);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAction._cchStringData);
    }
    if ( v6 >= 0 && (this->_openwithflags & 0x10) == 0 )
    {
      v17 = p_spszTypeId->_pszStringData;
      v18 = !p_spszTypeId->_pszStringData || !*v17 || CompareStringOrdinal(v17, -1, L".", -1, 1) == 2;
      this->_fEmptyExt = v18;
      spIAAR.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIAAR);
      v6 = SHCreateAssociationRegistration(&GUID_fc0be3a5_6be4_423c_b287_248934e379c7, (void **)&spIAAR.ptr_);
      if ( v6 >= 0 )
      {
        v19 = p_spszTypeId->_pszStringData;
        fIsBrowserAssociation = 0;
        v20 = spIAAR.ptr_->IsBrowserAssociation(spIAAR.ptr_, v19, &fIsBrowserAssociation) >= 0 && fIsBrowserAssociation;
        this->_fIsBrowserAssociation = v20;
        if ( this->_fEmptyExt )
          goto LABEL_53;
        v21 = spIAAR.ptr_;
        p_spszDefaultProgId = &this->_spszDefaultProgId;
        if ( (this->_openwithflags & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszDefaultProgId);
          this->_spszDefaultProgId._cchStringData = -1LL;
          this->_spszDefaultProgId._cchStringDataCapacity = -1LL;
          v6 = ((__int64 (__fastcall *)(IApplicationAssociationRegistrationInternal *, wchar_t *, __int64))v21->QueryCurrentDefault)(
                 v21,
                 p_spszTypeId->_pszStringData,
                 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszDefaultProgId);
          this->_spszDefaultProgId._cchStringData = -1LL;
          this->_spszDefaultProgId._cchStringDataCapacity = -1LL;
          v6 = v21->QueryCurrentDefault(
                 v21,
                 p_spszTypeId->_pszStringData,
                 AT_FILEEXTENSION,
                 AL_EFFECTIVE,
                 &this->_spszDefaultProgId._pszStringData);
          if ( v6 >= 0 )
          {
            v23 = this->_item.ptr_;
            spQueryAssoc.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryAssoc);
            if ( v23->BindToHandler(
                   v23,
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
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryAssoc);
          }
        }
        if ( v6 == -2147023741 )
LABEL_53:
          v6 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIAAR);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    &this->_telemetryActivity,
    p_spszTypeId->_pszStringData,
    &this->_spszDefaultProgId,
    this->_openwithflags);
  if ( v6 >= 0 )
  {
    v6 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v6 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          &this->_telemetryActivity,
          &this->_openwithlayout);
        v6 = this->_spPopupWindow.ptr_->Show(this->_spPopupWindow.ptr_);
        if ( v6 >= 0 )
        {
          OpenWithTelemetry::DialogOpened<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
            &this->_spszTypeId,
            &this->_telemetryActivity.m_pActivityData->m_Id);
          if ( IUnknown_GetWindow(this->_spPopupWindow.ptr_, &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v6 = this->_fUserCancelled ? 0x800704C7 : 0;
        }
      }
      if ( this->_fDUIInit )
        CDUIResourceManager::UninitThread(&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(&this->_telemetryActivity, v6, this->_fUserCancelled);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_CreateAndShow_Stop);
  return (unsigned int)v6;
}
