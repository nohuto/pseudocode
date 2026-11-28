/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18000AD34
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x18000A408 (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x18000B550 (-FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803C9E74 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // esi
  int v8; // eax
  LPVOID v9; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rbx
  PCWSTR v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  PCWSTR v15; // rax
  const unsigned __int16 *v16; // rbx
  Windows::Internal::Shell::JumpView *v17; // rax
  unsigned __int16 **v18; // r9
  int v19; // eax
  void *v20; // rdi
  int v21; // eax
  __int64 v22; // rbx
  PCWSTR v23; // rax
  const unsigned __int16 *v24; // rbx
  Windows::Internal::Shell::JumpView *v25; // rax
  unsigned __int16 **v26; // r9
  int v27; // eax
  void *v28; // rbx
  int v29; // eax
  LPVOID v30; // rsi
  PCWSTR v31; // rax
  __int64 v32; // rsi
  PCWSTR v33; // rax
  int v34; // eax
  __int64 v35; // rsi
  PCWSTR v36; // rax
  int v37; // eax
  __int64 v38; // rsi
  int v39; // eax
  __int64 v40; // rsi
  PCWSTR v41; // rax
  __int64 v43; // rdx
  unsigned __int16 **v44; // rdx
  int CallerProcessImageNameAlloc; // eax
  HSTRING v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  int ppv; // [rsp+28h] [rbp-49h]
  HSTRING v57; // [rsp+38h] [rbp-39h] BYREF
  LPVOID v58; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v59; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v60; // [rsp+50h] [rbp-21h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v62; // [rsp+60h] [rbp-11h] BYREF
  __int16 v63; // [rsp+68h] [rbp-9h] BYREF
  LPVOID v64; // [rsp+70h] [rbp-1h]
  __int64 v65; // [rsp+80h] [rbp+Fh] BYREF
  LPVOID v66; // [rsp+88h] [rbp+17h] BYREF
  LPVOID pv[3]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v69; // [rsp+F0h] [rbp+7Fh] BYREF

  pv[1] = (LPVOID)-2LL;
  v58 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v58);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6,
      ppv);
    goto LABEL_35;
  }
  v69 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v58)(
         v58,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v69);
  v7 = v8;
  if ( v8 < 0 )
  {
    v43 = 153LL;
    goto LABEL_40;
  }
  if ( this[9] )
  {
    v9 = v58;
    StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
    v8 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v9 + 160LL))(v9, StringRawBuffer);
    v7 = v8;
    if ( v8 < 0 )
    {
      v43 = 161LL;
    }
    else
    {
      v11 = v69;
      v12 = WindowsGetStringRawBuffer(this[8], 0LL);
      v63 = 31;
      v64 = (LPVOID)v12;
      v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v11 + 48LL))(
             v11,
             &PKEY_AppUserModel_ID,
             &v63);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v43 = 162LL;
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_34;
  }
  v57 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v57,
    0LL);
  CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v57, v44);
  v7 = CallerProcessImageNameAlloc;
  v46 = v57;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    v47 = 169LL;
    goto LABEL_45;
  }
  CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)v58 + 160LL))(v58, v57);
  v7 = CallerProcessImageNameAlloc;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    v47 = 170LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc,
      ppv);
    if ( v46 )
      CoTaskMemFree(v46);
    goto LABEL_34;
  }
  if ( v46 )
    CoTaskMemFree(v46);
LABEL_6:
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
          a2,
          &string);
  v7 = v13;
  if ( v13 < 0 )
  {
    v48 = 175LL;
  }
  else
  {
    v14 = v69;
    v15 = WindowsGetStringRawBuffer(string, 0LL);
    v63 = 31;
    v64 = (LPVOID)v15;
    v13 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v14 + 48LL))(
            v14,
            &PKEY_AppUserModel_DestListProvidedTitle,
            &v63);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v66 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v66,
        0LL);
      v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
      v17 = (Windows::Internal::Shell::JumpView *)WindowsGetStringRawBuffer(string, 0LL);
      v19 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v17, v16, (const unsigned __int16 *)&v66, v18);
      v7 = v19;
      v20 = v66;
      if ( v19 < 0 )
      {
        v49 = 179LL;
      }
      else
      {
        v63 = 8;
        v64 = v66;
        v19 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v69 + 48LL))(
                v69,
                &PKEY_Title,
                &v63);
        v7 = v19;
        if ( v19 >= 0 )
        {
          v60 = 0LL;
          WindowsDeleteString(0LL);
          v60 = 0LL;
          v21 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL))(
                  a2,
                  &v60);
          v7 = v21;
          if ( v21 < 0 )
          {
            v50 = 185LL;
          }
          else
          {
            v22 = v69;
            v23 = WindowsGetStringRawBuffer(v60, 0LL);
            v63 = 31;
            v64 = (LPVOID)v23;
            v21 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v22 + 48LL))(
                    v22,
                    &PKEY_AppUserModel_DestListProvidedDescription,
                    &v63);
            v7 = v21;
            if ( v21 >= 0 )
            {
              pv[0] = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                pv,
                0LL);
              v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
              v25 = (Windows::Internal::Shell::JumpView *)WindowsGetStringRawBuffer(v60, 0LL);
              v27 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(
                      v25,
                      v24,
                      (const unsigned __int16 *)pv,
                      v26);
              v7 = v27;
              v28 = pv[0];
              if ( v27 < 0 )
              {
                v51 = 189LL;
              }
              else
              {
                v27 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v58 + 56LL))(v58, pv[0]);
                v7 = v27;
                if ( v27 >= 0 )
                {
                  v59 = 0LL;
                  WindowsDeleteString(0LL);
                  v59 = 0LL;
                  v29 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
                          a2,
                          &v59);
                  v7 = v29;
                  if ( v29 < 0 )
                  {
                    v52 = 195LL;
                  }
                  else
                  {
                    v30 = v58;
                    v31 = WindowsGetStringRawBuffer(v59, 0LL);
                    v29 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v30 + 88LL))(v30, v31);
                    v7 = v29;
                    if ( v29 < 0 )
                    {
                      v52 = 196LL;
                    }
                    else
                    {
                      v32 = v69;
                      v33 = WindowsGetStringRawBuffer(v59, 0LL);
                      v63 = 31;
                      v64 = (LPVOID)v33;
                      v29 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v32 + 48LL))(
                              v32,
                              &PKEY_AppUserModel_ActivationContext,
                              &v63);
                      v7 = v29;
                      if ( v29 >= 0 )
                      {
                        v62 = 0LL;
                        WindowsDeleteString(0LL);
                        v62 = 0LL;
                        v34 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
                                a2,
                                &v62);
                        v7 = v34;
                        if ( v34 < 0 )
                        {
                          v53 = 201LL;
                        }
                        else
                        {
                          v35 = v69;
                          v36 = WindowsGetStringRawBuffer(v62, 0LL);
                          v63 = 31;
                          v64 = (LPVOID)v36;
                          v34 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v35 + 48LL))(
                                  v35,
                                  &PKEY_AppUserModel_DestListProvidedGroupName,
                                  &v63);
                          v7 = v34;
                          if ( v34 >= 0 )
                          {
                            v65 = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
                            v37 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL))(
                                    a2,
                                    &v65);
                            v7 = v37;
                            if ( v37 < 0 )
                            {
                              v54 = 206LL;
                              goto LABEL_73;
                            }
                            if ( v65 )
                            {
                              v57 = 0LL;
                              v38 = v65;
                              WindowsDeleteString(0LL);
                              v57 = 0LL;
                              v39 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 128LL))(v38, &v57);
                              v7 = v39;
                              if ( v39 < 0 )
                              {
                                v55 = 211LL;
                              }
                              else
                              {
                                v40 = v69;
                                v41 = WindowsGetStringRawBuffer(v57, 0LL);
                                v63 = 31;
                                v64 = (LPVOID)v41;
                                v39 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v40 + 48LL))(
                                        v40,
                                        &PKEY_AppUserModel_DestListLogoUri,
                                        &v63);
                                v7 = v39;
                                if ( v39 >= 0 )
                                {
                                  WindowsDeleteString(v57);
                                  v57 = 0LL;
                                  goto LABEL_24;
                                }
                                v55 = 212LL;
                              }
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)v55,
                                (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                                (const char *)(unsigned int)v39,
                                ppv);
                              WindowsDeleteString(v57);
                              v57 = 0LL;
                              goto LABEL_25;
                            }
LABEL_24:
                            v37 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))v58)(
                                    v58,
                                    &GUID_000214f9_0000_0000_c000_000000000046,
                                    a3);
                            v7 = v37;
                            if ( v37 >= 0 )
                            {
LABEL_25:
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
LABEL_26:
                              WindowsDeleteString(v62);
                              v62 = 0LL;
LABEL_27:
                              WindowsDeleteString(v59);
                              v59 = 0LL;
                              goto LABEL_28;
                            }
                            v54 = 215LL;
LABEL_73:
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)v54,
                              (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                              (const char *)(unsigned int)v37,
                              ppv);
                            goto LABEL_25;
                          }
                          v53 = 202LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v53,
                          (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                          (const char *)(unsigned int)v34,
                          ppv);
                        goto LABEL_26;
                      }
                      v52 = 197LL;
                    }
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v52,
                    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                    (const char *)(unsigned int)v29,
                    ppv);
                  goto LABEL_27;
                }
                v51 = 191LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v51,
                (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                (const char *)(unsigned int)v27,
                ppv);
LABEL_28:
              if ( v28 )
                CoTaskMemFree(v28);
              goto LABEL_30;
            }
            v50 = 186LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v50,
            (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v21,
            ppv);
LABEL_30:
          WindowsDeleteString(v60);
          v60 = 0LL;
          goto LABEL_31;
        }
        v49 = 181LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v49,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v19,
        ppv);
LABEL_31:
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_33;
    }
    v48 = 176LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v48,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v13,
    ppv);
LABEL_33:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  return v7;
}
