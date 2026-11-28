/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804B1630
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1804B19D0 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803B2834 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___ @ 0x1804B1040 (CSafeElementProxy--InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___ @ 0x1804B116C (CSafeElementProxy--InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1804B1C64 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1804B1CB8 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this)
{
  unsigned int v2; // r15d
  HDCONTEXT__ *v3; // r8
  HRESULT Instance; // r14d
  PermissionsProvider *v5; // rbx
  HRESULT v6; // eax
  signed int v7; // ebx
  HDCONTEXT__ *v8; // r8
  PermissionsProvider *v9; // rsi
  unsigned int v10; // edx
  bool v11; // bl
  AppInfo *ptr; // rcx
  signed int v13; // ebx
  _SID_AND_ATTRIBUTES *rgSids; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> fFullTrust; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ISettingsProvider> spProvider; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ICatInformation> spCatInformation; // [rsp+60h] [rbp+Fh] BYREF
  PermissionsProvider *pPermissionsProvider; // [rsp+68h] [rbp+17h] BYREF
  PermissionsProvider *ppPermissionsProvider; // [rsp+70h] [rbp+1Fh] BYREF
  _GUID clsid; // [rsp+78h] [rbp+27h] BYREF
  PermissionsController *v22; // [rsp+88h] [rbp+37h]

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_Start);
  v2 = 0;
  pPermissionsProvider = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pPermissionsProvider);
  Instance = CoCreateInstance(
               &CLSID_StdComponentCategoriesMgr,
               0LL,
               1u,
               &GUID_0002e013_0000_0000_c000_000000000046,
               (LPVOID *)&pPermissionsProvider);
  if ( Instance >= 0 )
  {
    fFullTrust.ptr_ = 0LL;
    v5 = pPermissionsProvider;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fFullTrust);
    Instance = (*(__int64 (__fastcall **)(PermissionsProvider *, __int64, _GUID *, __int64, _QWORD, Microsoft::WRL::ComPtr<ITaskService> *))&v5->_spAgileProvider.ptr_[1]._cRef)(
                 v5,
                 1LL,
                 &CATID_SettingsProviders,
                 0xFFFFFFFFLL,
                 0LL,
                 &fFullTrust);
    if ( Instance >= 0
      && !((unsigned int (__fastcall *)(ITaskService *, __int64, unsigned __int8 *, _QWORD))fFullTrust.ptr_->GetTypeInfoCount)(
            fFullTrust.ptr_,
            1LL,
            clsid.Data4,
            0LL) )
    {
      while ( 1 )
      {
        spCatInformation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCatInformation);
        v6 = CoCreateInstance(
               (const IID *const)clsid.Data4,
               0LL,
               1u,
               &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
               (LPVOID *)&spCatInformation.ptr_);
        LODWORD(rgSids) = 0;
        v7 = v6;
        if ( v6 < 0 )
          break;
        v7 = ((__int64 (__fastcall *)(ICatInformation *, _QWORD, wchar_t *, _SID_AND_ATTRIBUTES **))spCatInformation.ptr_->EnumCategories)(
               spCatInformation.ptr_,
               this->_spAppInfo.ptr_->_dwProcessId,
               this->_spAppInfo.ptr_->_spszAppId._pszStringData,
               &rgSids);
        if ( v7 < 0 )
          break;
        if ( (_DWORD)rgSids )
        {
          v7 = PermissionsProvider::Create(
                 (ISettingsProvider *)spCatInformation.ptr_,
                 this->_spAppInfo.ptr_,
                 (const _GUID *)clsid.Data4,
                 &ppPermissionsProvider);
          if ( v7 < 0 )
            break;
          v9 = ppPermissionsProvider;
          *(_QWORD *)&clsid.Data1 = ppPermissionsProvider;
          v7 = CSafeElementProxy::InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___(
                 (ISafeElementProxyInvokeHelper_vtbl *)this,
                 (ISafeElementProxyInvokeHelper_vtbl **)&clsid,
                 v8);
          if ( v7 < 0 )
          {
            if ( v9 )
              PermissionsProvider::`scalar deleting destructor'(v9, v10);
          }
          else
          {
            ++v2;
          }
        }
        if ( v7 < 0 )
          break;
LABEL_17:
        v11 = ((unsigned int (__fastcall *)(ITaskService *, __int64, unsigned __int8 *))fFullTrust.ptr_->GetTypeInfoCount)(
                fFullTrust.ptr_,
                1LL,
                clsid.Data4) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCatInformation);
        if ( !v11 )
          goto LABEL_18;
      }
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_FailureInfo, v7);
      goto LABEL_17;
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fFullTrust);
  }
  ptr = this->_spAppInfo.ptr_;
  LODWORD(spProvider.ptr_) = 1;
  if ( ptr->_fAppContainerProcess
    && (int)AppXGetPackageCapabilities(ptr->_spszPackageMoniker._pszStringData, &spProvider, &fFullTrust, &rgSids) >= 0 )
  {
    CapabilityUtils::CreateOrderedCapabilityDisplayList(
      this->_spAppInfo.ptr_->_spszPackageSid._pszStringData,
      (_SID_AND_ATTRIBUTES *)fFullTrust.ptr_,
      (unsigned int)rgSids,
      &this->_rgCapabilityList);
    AppXFreeMemory(fFullTrust.ptr_);
  }
  *(_DWORD *)clsid.Data4 = spProvider.ptr_;
  v22 = this;
  v13 = CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___(
          (const PermissionsController::_BackgroundLoader::__l2::<lambda_9ef2a2fea65db87659c7d14b0cdc2c76> *)this,
          (__int128 *)clsid.Data4,
          v3);
  if ( Instance < 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_FailureInfo, Instance);
  if ( v13 < 0 )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_30;
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_FailureInfo, v13);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_Stop);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pPermissionsProvider);
  return v2;
}
