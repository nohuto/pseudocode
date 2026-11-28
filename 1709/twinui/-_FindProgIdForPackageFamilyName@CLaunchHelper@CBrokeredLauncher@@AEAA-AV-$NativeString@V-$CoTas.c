/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1801AE77C
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019B2E0 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019C8CC (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801B18F8 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=8
Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *__fastcall CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *result,
        IShellItem *shellItem,
        HSTRING packageFamilyName,
        CBrokeredLauncher::CLaunchHelper::AssocStatus *assocStatus)
{
  HRESULT v8; // edi
  HRESULT v9; // r15d
  unsigned __int64 v10; // r14
  IEnumAssocHandlers *ptr; // rbx
  IObjectWithAppUserModelID *v12; // rbx
  LONG v13; // eax
  const wchar_t *StringRawBuffer; // rax
  Windows::Internal::StateRepository::IPackageFamilyStatics *v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned __int64 v18; // rax
  unsigned __int64 cchStringDataCapacity; // rcx
  __int64 v20; // rbx
  wchar_t *v21; // rax
  unsigned __int64 v22; // r14
  wchar_t *v23; // rax
  wchar_t *pszStringData; // rcx
  signed __int64 v25; // rax
  __int64 v26; // rdx
  wchar_t v27; // r8
  wchar_t *v28; // rax
  unsigned __int8 isPackageInstalled[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> packageFamilyStatics; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> objWithAppId; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandler> assocHandler; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IEnumAssocHandlers> enumHandlers; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h]
  unsigned int cchAppRelativeApplicationId; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v39; // [rsp+70h] [rbp-90h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appUserModelID; // [rsp+78h] [rbp-88h] BYREF
  HSTRING__ *activatableClassId; // [rsp+90h] [rbp-70h]
  wchar_t szAppPackageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t szRelativeApplicationId[72]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+208h] [rbp+108h]

  v38 = -2LL;
  v39 = result;
  v8 = 0;
  *assocStatus = NoHandler;
  result->_pszStringData = 0LL;
  result->_cchStringData = 0LL;
  result->_cchStringDataCapacity = 0LL;
  v35 = 1;
  enumHandlers.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumHandlers);
  v9 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
         (void **)&enumHandlers);
  v10 = -1LL;
  if ( v9 < 0 )
  {
    if ( v9 == -2147023741 )
      v9 = 0;
  }
  else
  {
    assocHandler.ptr_ = 0LL;
    while ( 1 )
    {
      ptr = enumHandlers.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocHandler);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, Microsoft::WRL::ComPtr<IAssocHandler> *))ptr->Next)(
             ptr,
             1LL,
             &assocHandler) )
      {
        break;
      }
      objWithAppId.ptr_ = 0LL;
      memset(&appUserModelID, 0, sizeof(appUserModelID));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
      if ( assocHandler.ptr_->QueryInterface(
             assocHandler.ptr_,
             &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             (void **)&objWithAppId) >= 0 )
      {
        v12 = objWithAppId.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
        appUserModelID._cchStringData = -1LL;
        appUserModelID._cchStringDataCapacity = -1LL;
        if ( v12->GetAppID(v12, &appUserModelID._pszStringData) >= 0 )
        {
          cchAppPackageFamilyName = 65;
          cchAppRelativeApplicationId = 66;
          v13 = ParseApplicationUserModelId(
                  appUserModelID._pszStringData,
                  &cchAppPackageFamilyName,
                  szAppPackageFamilyName,
                  &cchAppRelativeApplicationId,
                  szRelativeApplicationId);
          if ( v13 )
          {
            wil::details::in1diag3::_Throw_Win32(
              retaddr,
              0x7A6u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v13);
            break;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(packageFamilyName, 0LL);
          if ( CompareStringOrdinal(szAppPackageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            packageFamilyStatics.ptr_ = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(
                        &assocHandler,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithProgID> >)&packageFamilyStatics) >= 0 )
            {
              v15 = packageFamilyStatics.ptr_;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(result);
              result->_cchStringData = -1LL;
              result->_cchStringDataCapacity = -1LL;
              if ( v15->GetRuntimeClassName(v15, (HSTRING__ **)result) >= 0 )
              {
                *assocStatus = OverrideHandlerExists;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
                break;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocHandler);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x7BCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    __debugbreak();
  }
  if ( !result->_pszStringData || !*result->_pszStringData )
  {
    packageFamilyStatics.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&appUserModelID,
      RuntimeClass_Windows_Internal_StateRepository_PackageFamily,
      0x2Fu,
      0x2Eu);
    v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
            activatableClassId,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> >)&packageFamilyStatics);
    if ( v16 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x7C2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
    activatableClassId = 0LL;
    v17 = packageFamilyStatics.ptr_->ExistsByUserAndPackageFamilyName(
            packageFamilyStatics.ptr_,
            0LL,
            packageFamilyName,
            isPackageInstalled);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x7C5u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
      __debugbreak();
    }
    if ( isPackageInstalled[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x7CCu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147023741);
      __debugbreak();
    }
    if ( result->_cchStringDataCapacity == -1LL )
    {
      if ( result->_cchStringData == -1LL )
      {
        if ( result->_pszStringData )
        {
          do
            ++v10;
          while ( result->_pszStringData[v10] );
        }
        else
        {
          v10 = 0LL;
        }
        result->_cchStringData = v10;
      }
      if ( result->_pszStringData )
        v18 = result->_cchStringData + 1;
      else
        v18 = 0LL;
      result->_cchStringDataCapacity = v18;
    }
    cchStringDataCapacity = result->_cchStringDataCapacity;
    v20 = 8LL;
    if ( !cchStringDataCapacity )
    {
      if ( !is_mul_ok(8uLL, 2uLL) )
      {
LABEL_40:
        v8 = -2147024362;
LABEL_57:
        if ( v8 < 0 )
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x7D1u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
        goto LABEL_60;
      }
      v21 = (wchar_t *)CoTaskMemAlloc(0x10uLL);
      if ( v21 )
      {
        result->_cchStringDataCapacity = 8LL;
        result->_pszStringData = v21;
        *v21 = 0;
        goto LABEL_50;
      }
LABEL_43:
      v8 = -2147024882;
      goto LABEL_57;
    }
    if ( cchStringDataCapacity < 8 )
    {
      if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
        goto LABEL_40;
      v22 = 2 * cchStringDataCapacity;
      if ( 2 * cchStringDataCapacity < 8 )
        v22 = 8LL;
      v23 = (wchar_t *)CoTaskMemRealloc(result->_pszStringData, 2 * v22);
      if ( !v23 )
        goto LABEL_43;
      result->_cchStringDataCapacity = v22;
      result->_pszStringData = v23;
    }
LABEL_50:
    pszStringData = result->_pszStringData;
    v25 = (char *)L"Unknown" - (char *)result->_pszStringData;
    do
    {
      v26 = v20 - 1;
      if ( v20 == 1 )
        break;
      v27 = *(wchar_t *)((char *)pszStringData + v25);
      if ( !v27 )
        break;
      *pszStringData++ = v27;
      --v20;
    }
    while ( v26 );
    v28 = pszStringData - 1;
    if ( v20 )
      v28 = pszStringData;
    *v28 = 0;
    result->_cchStringData = 7LL;
    goto LABEL_57;
  }
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumHandlers);
  return result;
}
