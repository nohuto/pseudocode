/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803ABE1C
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803AF5D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014F3B0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803883CC (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18042AF94 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x18042B5C0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  LSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  int v5; // eax
  __int64 v6; // rdx
  void *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rbx
  int AppIdForExtensionListItem; // eax
  struct IExtensionListItem *v11; // rbx
  int SharingActivationInfo; // eax
  __int64 v13; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  struct IExtensionListItem *v18; // [rsp+50h] [rbp-B8h] BYREF
  int v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v21; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-90h] BYREF
  void *v24; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v25; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  _BYTE v28[80]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v29[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v19[0] = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
              (const WCHAR *)L"EnableMinShare",
              0,
              v19) < 0
    || v19[0] != 1 )
  {
    return 0LL;
  }
  v29[0] = 0;
  v2 = SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
         (const WCHAR *)L"PreferredTarget",
         2u,
         v29,
         0x104u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34D,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v24 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v5 = CExtensionList::CreateInstance(L"Windows.ShareTarget", 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v24);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 852LL;
    goto LABEL_10;
  }
  v7 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         0LL,
         0LL,
         50,
         0LL,
         &v23);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 853LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  v5 = (**v23)(v23, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v22);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 854LL;
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 24LL))(v22, v19);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 855LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v5);
LABEL_47:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    return v3;
  }
  v8 = 0;
  if ( !v19[0] )
    goto LABEL_24;
  while ( 1 )
  {
    v9 = v22;
    v18 = 0LL;
    v17 = 0LL;
    string = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v9 + 32LL))(
                                  v9,
                                  v8,
                                  &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                  &v18);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 864LL;
      goto LABEL_43;
    }
    v11 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                                  v11,
                                  &v17);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 865LL;
      goto LABEL_43;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 64LL))(v17, &string);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 866LL;
      goto LABEL_43;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v18, &v25);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 867LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_44;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)&v25,
           (const WCHAR *)v29,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( ++v8 >= v19[0] )
      goto LABEL_24;
  }
  v21 = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, &v21);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v13 = 872LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)SharingActivationInfo);
    if ( v21 )
      WindowsDeleteString(v21);
LABEL_44:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_47;
  }
  memset_0(v28, 0, 0x48uLL);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v21, 0LL);
  v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  SharingActivationInfo = CreateSharingActivationInfo(
                            0LL,
                            *((_DWORD *)this + 74),
                            v25,
                            v15,
                            StringRawBuffer,
                            0,
                            (const unsigned __int16 **)this + 34,
                            (struct SHARING_ACTIVATION_INFO *)v28);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v13 = 876LL;
    goto LABEL_28;
  }
  SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 27) + 152LL))(
                            *((_QWORD *)this + 27),
                            v28);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v13 = 877LL;
    goto LABEL_28;
  }
  if ( v21 )
    WindowsDeleteString(v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_24:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return 0LL;
}
