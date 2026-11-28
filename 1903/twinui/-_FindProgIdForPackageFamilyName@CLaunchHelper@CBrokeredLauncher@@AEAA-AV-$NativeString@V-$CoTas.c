/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1800A1A04
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A1CC8 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014EFD4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180150CB0 (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=8
Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *__fastcall CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *result,
        IShellItem *shellItem,
        HSTRING packageFamilyName,
        CBrokeredLauncher::CLaunchHelper::AssocStatus *assocStatus)
{
  HRESULT v8; // esi
  IImmersiveWindowManager *ptr; // rbx
  IAssocHandler *v10; // rbx
  LONG v11; // eax
  const wchar_t *StringRawBuffer; // rax
  IObjectWithAppUserModelID *v13; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // r9d
  wchar_t *pszStringData; // rcx
  __int64 v19; // rdx
  signed __int64 v20; // rax
  __int64 v21; // r8
  wchar_t v22; // r10
  wchar_t *v23; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> packageFamilyStatics; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> objWithAppId; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandler> assocHandler; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IEnumAssocHandlers> enumHandlers; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v28; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+60h] [rbp-A8h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+64h] [rbp-A4h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appUserModelID; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h]
  HSTRING__ *activatableClassId; // [rsp+98h] [rbp-70h]
  wchar_t szAppPackageFamilyName[72]; // [rsp+A0h] [rbp-68h] BYREF
  wchar_t szRelativeApplicationId[76]; // [rsp+130h] [rbp+28h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  v32 = -2LL;
  appUserModelID._pszStringData = (wchar_t *)result;
  *assocStatus = NoHandler;
  result->_pszStringData = 0LL;
  result->_cchStringData = 0LL;
  result->_cchStringDataCapacity = 0LL;
  cchAppPackageFamilyName = 1;
  v28.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v8 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
         (void **)&v28);
  if ( v8 >= 0 )
  {
    enumHandlers.ptr_ = 0LL;
    while ( 1 )
    {
      ptr = v28.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enumHandlers);
      if ( ((unsigned int (__fastcall *)(IImmersiveWindowManager *, __int64, Microsoft::WRL::ComPtr<IEnumAssocHandlers> *))ptr->GetMobodyApplication)(
             ptr,
             1LL,
             &enumHandlers) )
      {
        goto LABEL_11;
      }
      assocHandler.ptr_ = 0LL;
      appUserModelID._cchStringData = 0LL;
      appUserModelID._cchStringDataCapacity = 0LL;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandler);
      if ( enumHandlers.ptr_->QueryInterface(
             enumHandlers.ptr_,
             &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             (void **)&assocHandler) >= 0 )
      {
        v10 = assocHandler.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appUserModelID._cchStringData);
        appUserModelID._cchStringDataCapacity = -1LL;
        v34 = -1LL;
        if ( v10->GetUIName(v10, (wchar_t **)&appUserModelID._cchStringData) >= 0 )
        {
          packageFamilyNameLength[0] = 65;
          packageRelativeApplicationIdLength = 66;
          v11 = ParseApplicationUserModelId(
                  (PCWSTR)appUserModelID._cchStringData,
                  packageFamilyNameLength,
                  &szAppPackageFamilyName[4],
                  &packageRelativeApplicationIdLength,
                  &szRelativeApplicationId[4]);
          if ( v11 )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              0x942u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v11);
            break;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(packageFamilyName, 0LL);
          if ( CompareStringOrdinal(&szAppPackageFamilyName[4], -1, StringRawBuffer, -1, 1) == 2 )
          {
            objWithAppId.ptr_ = 0LL;
            if ( Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(
                   (Microsoft::WRL::ComPtr<IAssocHandler> *)&enumHandlers,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithProgID> >)&objWithAppId) >= 0 )
            {
              v13 = objWithAppId.ptr_;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(result);
              result->_cchStringData = -1LL;
              result->_cchStringDataCapacity = -1LL;
              if ( v13->GetAppID(v13, &result->_pszStringData) >= 0 )
              {
                *assocStatus = OverrideHandlerExists;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objWithAppId);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appUserModelID._cchStringData);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandler);
LABEL_11:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enumHandlers);
                goto LABEL_12;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objWithAppId);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appUserModelID._cchStringData);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandler);
    }
  }
  if ( v8 == -2147023741 )
    v8 = 0;
LABEL_12:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x958u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    __debugbreak();
  }
  if ( !result->_pszStringData || !*result->_pszStringData )
  {
    objWithAppId.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&appUserModelID._cchStringData,
      RuntimeClass_Windows_Internal_StateRepository_PackageFamily,
      0x2Fu,
      0x2Eu);
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
            activatableClassId,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> >)&objWithAppId);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x95Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
    activatableClassId = 0LL;
    v16 = ((__int64 (__fastcall *)(IObjectWithAppUserModelID *, _QWORD, HSTRING, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> *))objWithAppId.ptr_->__vftable[4].GetAppID)(
            objWithAppId.ptr_,
            0LL,
            packageFamilyName,
            &packageFamilyStatics);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x961u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
      __debugbreak();
    }
    if ( LOBYTE(packageFamilyStatics.ptr_) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x968u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147023741);
      __debugbreak();
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            result,
            7uLL);
    if ( v17 >= 0 )
    {
      pszStringData = result->_pszStringData;
      v19 = 8LL;
      v20 = (char *)L"Unknown" - (char *)result->_pszStringData;
      do
      {
        v21 = v19 - 1;
        if ( v19 == 1 )
          break;
        v22 = *(wchar_t *)((char *)pszStringData + v20);
        if ( !v22 )
          break;
        *pszStringData++ = v22;
        --v19;
      }
      while ( v21 );
      v23 = pszStringData - 1;
      if ( v19 )
        v23 = pszStringData;
      *v23 = 0;
      result->_cchStringData = 7LL;
    }
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x96Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objWithAppId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return result;
}
