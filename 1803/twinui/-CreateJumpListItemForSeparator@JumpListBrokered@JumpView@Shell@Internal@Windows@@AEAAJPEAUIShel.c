/*
 * XREFs of ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802126F0
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180212948 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180010F08 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18021040C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802108D4 (--$GetActivationFactory@V-$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@.c)
 *     IPropertyStore_GetString @ 0x1803AEA64 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForSeparator(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct IShellLinkW *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  struct Windows::UI::StartScreen::IJumpListItem *v14; // rax
  struct Windows::UI::StartScreen::IJumpListItem *v16; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v21[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v22; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v21[1] = (const WCHAR *)-2LL;
  *a3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v20 = 0LL;
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(&v22, L"Windows.UI.StartScreen.JumpListItem");
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
           *v7,
           &v20);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        340LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_20;
    }
    v16 = 0LL;
    v9 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v9 + 56LL))(
            v9,
            &v16);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        343LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v10);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_19;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11 = IPropertyStore_GetString(v19, &PKEY_AppUserModel_DestListProvidedGroupName, &pv);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        347LL,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_16;
    }
    string = 0LL;
    v21[0] = (const WCHAR *)pv;
    v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, v21);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v16 + 112LL))(
              v16,
              string);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v14 = v16;
        v16 = 0LL;
        *a3 = v14;
        v6 = 0;
        goto LABEL_15;
      }
      v13 = 352LL;
    }
    else
    {
      v13 = 350LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12);
LABEL_15:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_16:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    337LL,
    (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v6;
}
