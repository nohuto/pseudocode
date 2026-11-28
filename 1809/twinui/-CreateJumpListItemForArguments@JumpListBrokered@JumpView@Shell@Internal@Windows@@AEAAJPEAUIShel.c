/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1800171E8
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180017020 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176A0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     IPropertyStore_GetString @ 0x180017738 (IPropertyStore_GetString.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x180018B2C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180018B6C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18002C548 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1800F6EE8 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct IShellLinkW *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  HSTRING v20; // r8
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rbx
  int v25; // eax
  struct Windows::UI::StartScreen::IJumpListItem *v26; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // [rsp+28h] [rbp-79h]
  LPVOID v32; // [rsp+38h] [rbp-69h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v33; // [rsp+40h] [rbp-61h] BYREF
  __int64 v34; // [rsp+48h] [rbp-59h] BYREF
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int64 v36; // [rsp+58h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-41h] BYREF
  LPVOID v38; // [rsp+68h] [rbp-39h] BYREF
  LPVOID v39; // [rsp+70h] [rbp-31h] BYREF
  LPVOID v40; // [rsp+78h] [rbp-29h] BYREF
  LPVOID v41; // [rsp+80h] [rbp-21h] BYREF
  HSTRING v42; // [rsp+88h] [rbp-19h] BYREF
  HSTRING v43; // [rsp+90h] [rbp-11h] BYREF
  HSTRING v44; // [rsp+98h] [rbp-9h] BYREF
  HSTRING v45; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v46[2]; // [rsp+A8h] [rbp+7h] BYREF
  HSTRING v47[4]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v46[1] = -2LL;
  *a3 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v34);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v31);
    goto LABEL_40;
  }
  v46[0] = 0LL;
  v7 = *(_QWORD *)Windows::Internal::StringReference::StringReference(v47, L"Windows.UI.StartScreen.JumpListItem");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v46);
  ActivationFactory = RoGetActivationFactory(v7, &GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, v46);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v41 = 0LL;
    v9 = IPropertyStore_GetString(v34, &PKEY_AppUserModel_DestListProvidedTitle, &v41);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v9,
        v31);
LABEL_37:
      if ( v41 )
        CoTaskMemFree(v41);
      goto LABEL_39;
    }
    v45 = 0LL;
    v32 = v41;
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v45);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v10,
        v31);
LABEL_36:
      WindowsDeleteString(v45);
      v45 = 0LL;
      goto LABEL_37;
    }
    v40 = 0LL;
    v11 = IPropertyStore_GetString(v34, &PKEY_AppUserModel_ActivationContext, &v40);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v11,
        v31);
LABEL_34:
      if ( v40 )
        CoTaskMemFree(v40);
      goto LABEL_36;
    }
    v44 = 0LL;
    v32 = v40;
    v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v44);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v12,
        v31);
      goto LABEL_33;
    }
    v33 = 0LL;
    v13 = v46[0];
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v13 + 48LL))(
            v13,
            v44,
            v45,
            &v33);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v14,
        v31);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
LABEL_33:
      WindowsDeleteString(v44);
      v44 = 0LL;
      goto LABEL_34;
    }
    v39 = 0LL;
    v15 = IPropertyStore_GetString(v34, &PKEY_AppUserModel_DestListProvidedDescription, &v39);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v15,
        v31);
LABEL_30:
      if ( v39 )
        CoTaskMemFree(v39);
      goto LABEL_32;
    }
    v43 = 0LL;
    v32 = v39;
    v16 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v43);
    v6 = v16;
    if ( v16 < 0 )
    {
      v28 = 296LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v33 + 80LL))(
              v33,
              v43);
      v6 = v16;
      if ( v16 >= 0 )
      {
        v38 = 0LL;
        v17 = IPropertyStore_GetString(v34, &PKEY_AppUserModel_DestListProvidedGroupName, &v38);
        v6 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12E,
            (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v17,
            v31);
LABEL_27:
          if ( v38 )
            CoTaskMemFree(v38);
          goto LABEL_29;
        }
        v42 = 0LL;
        v32 = v38;
        v18 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v42);
        v6 = v18;
        if ( v18 < 0 )
        {
          v29 = 305LL;
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v33 + 112LL))(
                  v33,
                  v42);
          v6 = v18;
          if ( v18 >= 0 )
          {
            pv = 0LL;
            if ( (int)IPropertyStore_GetString(v34, &PKEY_AppUserModel_DestListLogoUri, &pv) < 0 )
            {
LABEL_23:
              v26 = v33;
              v33 = 0LL;
              *a3 = v26;
              v6 = 0;
              goto LABEL_24;
            }
            string = 0LL;
            v32 = pv;
            v19 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string);
            v6 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x13A,
                (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                (const char *)(unsigned int)v19,
                v31);
            }
            else
            {
              if ( !string
                || !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                    (Microsoft::WRL::Wrappers::Details *)string,
                                    qword_1805A86A0,
                                    v20) )
              {
                goto LABEL_22;
              }
              v32 = 0LL;
              v22 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                                 v47,
                                 (const unsigned __int16 (*)[23])v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
              v23 = RoGetActivationFactory(v22, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v32);
              v6 = v23;
              if ( v23 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x13F,
                  (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v23,
                  v31);
              }
              else
              {
                v36 = 0LL;
                v24 = (__int64)v32;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                v25 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v24 + 48LL))(
                        v24,
                        string,
                        &v36);
                v6 = v25;
                if ( v25 < 0 )
                {
                  v30 = 322LL;
                }
                else
                {
                  v25 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v33 + 128LL))(
                          v33,
                          v36);
                  v6 = v25;
                  if ( v25 >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_22:
                    WindowsDeleteString(string);
                    string = 0LL;
                    goto LABEL_23;
                  }
                  v30 = 324LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v30,
                  (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v25,
                  v31);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            }
            WindowsDeleteString(string);
            string = 0LL;
LABEL_24:
            if ( pv )
              CoTaskMemFree(pv);
            goto LABEL_26;
          }
          v29 = 307LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v18,
          v31);
LABEL_26:
        WindowsDeleteString(v42);
        v42 = 0LL;
        goto LABEL_27;
      }
      v28 = 298LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v16,
      v31);
LABEL_29:
    WindowsDeleteString(v43);
    v43 = 0LL;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10F,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)ActivationFactory,
    v31);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v46);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return v6;
}
