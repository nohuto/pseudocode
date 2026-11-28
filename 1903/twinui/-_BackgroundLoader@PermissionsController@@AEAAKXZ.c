/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180455AAC
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x180455E70 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x180455434 (CSafeElementProxy--InvokeAsync__lambda_547110194625afb30e1346eed892b91c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x180455564 (CSafeElementProxy--InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180456130 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18045619C (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this, __int64 a2, const _GUID *a3)
{
  unsigned int v4; // r15d
  HDCONTEXT__ *v5; // r8
  HRESULT Instance; // r14d
  PermissionsProvider *v7; // rbx
  HRESULT v8; // eax
  int v9; // ebx
  HDCONTEXT__ *v10; // r8
  PermissionsProvider *v11; // rsi
  unsigned int v12; // edx
  bool v13; // bl
  AppInfo *ptr; // rcx
  int v15; // ebx
  const _GUID *v16; // r8
  _SID_AND_ATTRIBUTES *rgSids; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> fFullTrust; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ISettingsProvider> spProvider; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ICatInformation> spCatInformation; // [rsp+60h] [rbp+Fh] BYREF
  PermissionsProvider *pPermissionsProvider; // [rsp+68h] [rbp+17h] BYREF
  PermissionsProvider *ppPermissionsProvider; // [rsp+70h] [rbp+1Fh] BYREF
  _GUID clsid; // [rsp+78h] [rbp+27h] BYREF
  PermissionsController *v25; // [rsp+88h] [rbp+37h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_Start, a3);
  v4 = 0;
  pPermissionsProvider = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pPermissionsProvider);
  Instance = CoCreateInstance(
               &CLSID_StdComponentCategoriesMgr,
               0LL,
               1u,
               &GUID_0002e013_0000_0000_c000_000000000046,
               (LPVOID *)&pPermissionsProvider);
  if ( Instance >= 0 )
  {
    fFullTrust.ptr_ = 0LL;
    v7 = pPermissionsProvider;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fFullTrust);
    Instance = (*(__int64 (__fastcall **)(PermissionsProvider *, __int64, _GUID *, __int64, _QWORD, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))&v7->_spAgileProvider.ptr_[1]._cRef)(
                 v7,
                 1LL,
                 &CATID_SettingsProviders,
                 0xFFFFFFFFLL,
                 0LL,
                 &fFullTrust);
    if ( Instance >= 0
      && !((unsigned int (__fastcall *)(IImmersiveWindowManager *, __int64, unsigned __int8 *, _QWORD))fFullTrust.ptr_->GetMobodyApplication)(
            fFullTrust.ptr_,
            1LL,
            clsid.Data4,
            0LL) )
    {
      while ( 1 )
      {
        spCatInformation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCatInformation);
        v8 = CoCreateInstance(
               (const IID *const)clsid.Data4,
               0LL,
               1u,
               &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
               (LPVOID *)&spCatInformation.ptr_);
        LODWORD(rgSids) = 0;
        v9 = v8;
        if ( v8 < 0 )
          break;
        v9 = ((__int64 (__fastcall *)(ICatInformation *, _QWORD, wchar_t *, _SID_AND_ATTRIBUTES **))spCatInformation.ptr_->EnumCategories)(
               spCatInformation.ptr_,
               this->_spAppInfo.ptr_->_dwProcessId,
               this->_spAppInfo.ptr_->_spszAppId._pszStringData,
               &rgSids);
        if ( v9 < 0 )
          break;
        if ( (_DWORD)rgSids )
        {
          v9 = PermissionsProvider::Create(
                 (ISettingsProvider *)spCatInformation.ptr_,
                 this->_spAppInfo.ptr_,
                 (const _GUID *)clsid.Data4,
                 &ppPermissionsProvider);
          if ( v9 < 0 )
            break;
          v11 = ppPermissionsProvider;
          *(_QWORD *)&clsid.Data1 = ppPermissionsProvider;
          v9 = CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(
                 (ISafeElementProxyInvokeHelper_vtbl *)this,
                 (ISafeElementProxyInvokeHelper_vtbl **)&clsid,
                 v10);
          if ( v9 < 0 )
          {
            if ( v11 )
              PermissionsProvider::`scalar deleting destructor'(v11, v12);
          }
          else
          {
            ++v4;
          }
        }
        if ( v9 < 0 )
          break;
LABEL_17:
        v13 = ((unsigned int (__fastcall *)(IImmersiveWindowManager *, __int64, unsigned __int8 *))fFullTrust.ptr_->GetMobodyApplication)(
                fFullTrust.ptr_,
                1LL,
                clsid.Data4) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCatInformation);
        if ( !v13 )
          goto LABEL_18;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0q(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Settings_PermissionsLoadItems_FailureInfo,
          (const _GUID *)(unsigned int)v9);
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
  v25 = this;
  v15 = CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___(
          (const PermissionsController::_BackgroundLoader::__l2::<lambda_547110194625afb30e1346eed892b91c> *)this,
          (__int128 *)clsid.Data4,
          v5);
  if ( Instance < 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_FailureInfo,
      (const _GUID *)(unsigned int)Instance);
  if ( v15 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      goto LABEL_30;
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_FailureInfo,
      (const _GUID *)(unsigned int)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLoadItems_Stop, v16);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pPermissionsProvider);
  return v4;
}
