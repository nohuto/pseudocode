/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180212094
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180212948 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180010F08 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A577C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x180106E8C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18021040C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802108D4 (--$GetActivationFactory@V-$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@.c)
 *     IPropertyStore_GetString @ 0x1803AEA64 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct IShellLinkW *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  HSTRING v22; // r8
  const unsigned __int16 *v23; // rdx
  __int64 *v24; // rax
  int v25; // eax
  const WCHAR *v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  struct Windows::UI::StartScreen::IJumpListItem *v29; // rax
  const WCHAR *v31; // [rsp+38h] [rbp-69h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v32; // [rsp+40h] [rbp-61h] BYREF
  __int64 v33; // [rsp+48h] [rbp-59h] BYREF
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int64 v35; // [rsp+58h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-41h] BYREF
  HSTRING v37; // [rsp+68h] [rbp-39h] BYREF
  LPVOID v38; // [rsp+70h] [rbp-31h] BYREF
  HSTRING v39; // [rsp+78h] [rbp-29h] BYREF
  LPVOID v40; // [rsp+80h] [rbp-21h] BYREF
  HSTRING v41; // [rsp+88h] [rbp-19h] BYREF
  LPVOID v42; // [rsp+90h] [rbp-11h] BYREF
  HSTRING v43; // [rsp+98h] [rbp-9h] BYREF
  LPVOID v44; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v45[2]; // [rsp+A8h] [rbp+7h] BYREF
  HSTRING v46[4]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v45[1] = -2LL;
  *a3 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v33);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v45[0] = 0LL;
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v46, L"Windows.UI.StartScreen.JumpListItem");
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
           *v7,
           v45);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        271LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v8);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
      goto LABEL_62;
    }
    v44 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v44,
      0LL);
    v9 = IPropertyStore_GetString(v33, &PKEY_AppUserModel_DestListProvidedTitle, &v44);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        275LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_59;
    }
    v43 = 0LL;
    v31 = (const WCHAR *)v44;
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v43, &v31);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        278LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v10);
LABEL_58:
      WindowsDeleteString(v43);
      v43 = 0LL;
LABEL_59:
      if ( v44 )
        CoTaskMemFree(v44);
      goto LABEL_61;
    }
    v42 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v42,
      0LL);
    v11 = IPropertyStore_GetString(v33, &PKEY_AppUserModel_ActivationContext, &v42);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        282LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_56;
    }
    v41 = 0LL;
    v31 = (const WCHAR *)v42;
    v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v41, &v31);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v12);
LABEL_55:
      WindowsDeleteString(v41);
      v41 = 0LL;
LABEL_56:
      if ( v42 )
        CoTaskMemFree(v42);
      goto LABEL_58;
    }
    v32 = 0LL;
    v13 = v45[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v13 + 48LL))(
            v13,
            v41,
            v43,
            &v32);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v14);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      goto LABEL_55;
    }
    v40 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v40,
      0LL);
    v15 = IPropertyStore_GetString(v33, &PKEY_AppUserModel_DestListProvidedDescription, &v40);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        293LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_52;
    }
    v39 = 0LL;
    v31 = (const WCHAR *)v40;
    v16 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v39, &v31);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 296LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v16);
LABEL_51:
      WindowsDeleteString(v39);
      v39 = 0LL;
LABEL_52:
      if ( v40 )
        CoTaskMemFree(v40);
      goto LABEL_54;
    }
    v16 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v32 + 80LL))(
            v32,
            v39);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 298LL;
      goto LABEL_21;
    }
    v38 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v38,
      0LL);
    v18 = IPropertyStore_GetString(v33, &PKEY_AppUserModel_DestListProvidedGroupName, &v38);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        302LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_49;
    }
    v37 = 0LL;
    v31 = (const WCHAR *)v38;
    v19 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v37, &v31);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 305LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v19);
LABEL_48:
      WindowsDeleteString(v37);
      v37 = 0LL;
LABEL_49:
      if ( v38 )
        CoTaskMemFree(v38);
      goto LABEL_51;
    }
    v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v32 + 112LL))(
            v32,
            v37);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 307LL;
      goto LABEL_28;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (int)IPropertyStore_GetString(v33, &PKEY_AppUserModel_DestListLogoUri, &pv) >= 0 )
    {
      string = 0LL;
      v31 = (const WCHAR *)pv;
      v21 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v31);
      v6 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          314LL,
          (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v21);
LABEL_42:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_46;
      }
      if ( string
        && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           qword_180556130,
                           v22) )
      {
        v31 = 0LL;
        v24 = (__int64 *)Windows::Internal::StringReference::StringReference(v46, (const unsigned __int16 (*)[23])v23);
        v25 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                *v24,
                (__int64 *)&v31);
        v6 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            319LL,
            (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v25);
LABEL_41:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          goto LABEL_42;
        }
        v35 = 0LL;
        v26 = v31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        v27 = (*(__int64 (__fastcall **)(const WCHAR *, HSTRING, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, string, &v35);
        v6 = v27;
        if ( v27 < 0 )
        {
          v28 = 322LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          goto LABEL_41;
        }
        v27 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v32 + 128LL))(
                v32,
                v35);
        v6 = v27;
        if ( v27 < 0 )
        {
          v28 = 324LL;
          goto LABEL_40;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    v29 = v32;
    v32 = 0LL;
    *a3 = v29;
    v6 = 0;
LABEL_46:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    268LL,
    (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v6;
}
