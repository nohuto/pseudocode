/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027446C
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026D8F4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18026E5D0 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026DD08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x18026DF0C (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnClose(
        CImmersiveOpenWithUI *this,
        unsigned int closeReason,
        unsigned int msftFeaturedAction,
        IAssocHandler *pAssocHandler)
{
  unsigned __int64 v7; // rdx
  wil::details::static_lazy<OpenWithTelemetry> *v8; // rcx
  wchar_t *packageFullName; // r15
  wchar_t *appUserModelID; // rdi
  char v11; // r12
  IObjectWithAppUserModelID *ptr; // rbx
  IAssocHandler_vtbl *v13; // rax
  IObjectWithProgID *v14; // rbx
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> spObjectWithAppUserModelID; // [rsp+50h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageRelativeApplicationId; // [rsp+58h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelID; // [rsp+70h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+88h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IObjectWithProgID> spObjectWithProgID; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int openwithCloseReason; // [rsp+E8h] [rbp+6Fh]

  openwithCloseReason = closeReason;
  this->_spPopupWindow.ptr_->Destroy(this->_spPopupWindow.ptr_);
  if ( OpenWithTelemetry::IsEnabled(v8, v7) )
  {
    memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
    packageFullName = 0LL;
    appUserModelID = 0LL;
    memset(&spszPackageRelativeApplicationId, 0, sizeof(spszPackageRelativeApplicationId));
    if ( pAssocHandler )
    {
      spObjectWithAppUserModelID.ptr_ = 0LL;
      v11 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectWithAppUserModelID);
      if ( pAssocHandler->QueryInterface(
             pAssocHandler,
             &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             (void **)&spObjectWithAppUserModelID) < 0 )
        goto LABEL_8;
      memset(&spszAppUserModelID, 0, sizeof(spszAppUserModelID));
      ptr = spObjectWithAppUserModelID.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelID);
      spszAppUserModelID._cchStringData = -1LL;
      spszAppUserModelID._cchStringDataCapacity = -1LL;
      if ( ptr->GetAppID(ptr, &spszAppUserModelID._pszStringData) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
        spszPackageRelativeApplicationId._cchStringData = -1LL;
        spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
        spszPackageFamilyName._cchStringData = -1LL;
        spszPackageFamilyName._cchStringDataCapacity = -1LL;
        if ( (int)ParseAppUserModelId(
                    spszAppUserModelID._pszStringData,
                    &spszPackageFamilyName._pszStringData,
                    &spszPackageRelativeApplicationId._pszStringData) >= 0 )
        {
          packageFullName = spszPackageFamilyName._pszStringData;
          v11 = 1;
          appUserModelID = spszPackageRelativeApplicationId._pszStringData;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelID);
      if ( !v11 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
        v13 = pAssocHandler->__vftable;
        spszPackageRelativeApplicationId._cchStringData = -1LL;
        spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
        if ( v13->GetName(pAssocHandler, &spszPackageRelativeApplicationId._pszStringData) < 0 )
        {
          spObjectWithProgID.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectWithProgID);
          if ( pAssocHandler->QueryInterface(
                 pAssocHandler,
                 &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
                 (void **)&spObjectWithProgID) >= 0 )
          {
            v14 = spObjectWithProgID.ptr_;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
            spszPackageRelativeApplicationId._cchStringData = -1LL;
            spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
            if ( v14->GetProgID(v14, &spszPackageRelativeApplicationId._pszStringData) >= 0 )
            {
              appUserModelID = spszPackageRelativeApplicationId._pszStringData;
              packageFullName = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectWithProgID);
        }
        else
        {
          appUserModelID = PathFindFileNameW(spszPackageRelativeApplicationId._pszStringData);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectWithAppUserModelID);
    }
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      &this->_telemetryActivity,
      this->_openwithflags,
      this->_openwithlayout,
      openwithCloseReason,
      msftFeaturedAction,
      this->_fMakeDefault,
      packageFullName,
      appUserModelID,
      this->m_callingAppId.m_ptr);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  }
}
