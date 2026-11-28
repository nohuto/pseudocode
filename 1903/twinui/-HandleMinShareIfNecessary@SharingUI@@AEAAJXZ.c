/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803ACE3C
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18038924C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180425D44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  int String; // eax
  unsigned int v3; // ebx
  HRESULT Instance; // eax
  unsigned int v6; // edx
  wchar_t *pszStringData; // rbx
  unsigned int v8; // edi
  IExtensionList *ptr; // rbx
  HRESULT AppIdForExtensionListItem; // eax
  IImmersiveWindowManager *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  wchar_t *StringRawBuffer; // rbx
  const wchar_t *v15; // rax
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<IExtensionListItem> extension; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> count; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  Windows::Internal::String packageId; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::String acId; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> objectArray; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> remainingApps; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> extensions; // [rsp+78h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > aumid; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h]
  SHARING_ACTIVATION_INFO sharingActivationInfo; // [rsp+A0h] [rbp-68h] BYREF
  wchar_t preferredTarget[268]; // [rsp+F0h] [rbp-18h] BYREF
  void *retaddr; // [rsp+330h] [rbp+228h]

  LODWORD(packageId._hstring) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\SharePlatform",
              L"EnableMinShare",
              0,
              (int *)&packageId) < 0
    || LODWORD(packageId._hstring) != 1 )
  {
    return 0LL;
  }
  preferredTarget[4] = 0;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\SharePlatform",
             L"PreferredTarget",
             2u,
             &preferredTarget[4],
             0x104u);
  v3 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x34Du,
      "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      String);
    return v3;
  }
  aumid._pszStringData = 0LL;
  extensions.ptr_ = 0LL;
  remainingApps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
  Instance = CExtensionList::CreateInstance(
               L"Windows.ShareTarget",
               0LL,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (void **)&aumid._pszStringData);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 852;
    goto LABEL_10;
  }
  pszStringData = aumid._pszStringData;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extensions);
  Instance = (*(__int64 (__fastcall **)(wchar_t *, _QWORD, _QWORD, _QWORD, int, _QWORD, Microsoft::WRL::ComPtr<IExtensionList> *))(*(_QWORD *)pszStringData + 24LL))(
               pszStringData,
               0LL,
               0LL,
               0LL,
               50,
               0LL,
               &extensions);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 853;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&remainingApps);
  Instance = extensions.ptr_->QueryInterface(
               extensions.ptr_,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (void **)&remainingApps);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 854;
    goto LABEL_10;
  }
  Instance = ((__int64 (__fastcall *)(IExtensionList *, Windows::Internal::String *))remainingApps.ptr_->GetFilteredAndSortedExtensionList)(
               remainingApps.ptr_,
               &packageId);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 855;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      Instance);
LABEL_47:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&remainingApps);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extensions);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
    return v3;
  }
  v8 = 0;
  if ( !LODWORD(packageId._hstring) )
    goto LABEL_24;
  while ( 1 )
  {
    ptr = remainingApps.ptr_;
    count.ptr_ = 0LL;
    extension.ptr_ = 0LL;
    acId._hstring = 0LL;
    aumid._cchStringData = 0LL;
    aumid._cchStringDataCapacity = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&count);
    AppIdForExtensionListItem = ((__int64 (__fastcall *)(IExtensionList *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))ptr->GetAppIdFilteredExtensionList)(
                                  ptr,
                                  v8,
                                  &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                  &count);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 864;
      goto LABEL_43;
    }
    v11 = count.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extension);
    AppIdForExtensionListItem = v11->GetMobodyApplication(v11, (IImmersiveApplication **)&extension);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 865;
      goto LABEL_43;
    }
    AppIdForExtensionListItem = extension.ptr_->GetHiddenState(extension.ptr_, (int *)&acId);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 866;
      goto LABEL_43;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
    aumid._cchStringDataCapacity = -1LL;
    v25 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(
                                  (IExtensionListItem *)count.ptr_,
                                  (wchar_t **)&aumid._cchStringData);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 867;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        AppIdForExtensionListItem);
      goto LABEL_44;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData,
           &preferredTarget[4],
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
    if ( acId._hstring )
      WindowsDeleteString(acId._hstring);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extension);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&count);
    if ( ++v8 >= LODWORD(packageId._hstring) )
      goto LABEL_24;
  }
  objectArray.ptr_ = 0LL;
  v12 = ((__int64 (__fastcall *)(IExtensionListItem *, Microsoft::WRL::ComPtr<IObjectArray> *))extension.ptr_->RemoveFromPinnedList)(
          extension.ptr_,
          &objectArray);
  v3 = v12;
  if ( v12 < 0 )
  {
    v13 = 872;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v12);
    if ( objectArray.ptr_ )
      WindowsDeleteString((HSTRING)objectArray.ptr_);
LABEL_44:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
    if ( acId._hstring )
      WindowsDeleteString(acId._hstring);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extension);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&count);
    goto LABEL_47;
  }
  memset_0(&sharingActivationInfo.uxSurface, 0, sizeof(SHARING_ACTIVATION_INFO));
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)objectArray.ptr_, 0LL);
  v15 = WindowsGetStringRawBuffer(acId._hstring, 0LL);
  v12 = CreateSharingActivationInfo(
          0LL,
          this->_uxSurface,
          (const wchar_t *)aumid._cchStringData,
          v15,
          StringRawBuffer,
          0,
          &this->_itemDescriptor,
          (SHARING_ACTIVATION_INFO *)&sharingActivationInfo.uxSurface);
  v3 = v12;
  if ( v12 < 0 )
  {
    v13 = 876;
    goto LABEL_28;
  }
  v12 = this->_spSharingPlatform.ptr_->InvokeTarget(
          this->_spSharingPlatform.ptr_,
          (const SHARING_ACTIVATION_INFO *)&sharingActivationInfo.uxSurface);
  v3 = v12;
  if ( v12 < 0 )
  {
    v13 = 877;
    goto LABEL_28;
  }
  if ( objectArray.ptr_ )
    WindowsDeleteString((HSTRING)objectArray.ptr_);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
  if ( acId._hstring )
    WindowsDeleteString(acId._hstring);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extension);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&count);
LABEL_24:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&remainingApps);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extensions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
  return 0LL;
}
