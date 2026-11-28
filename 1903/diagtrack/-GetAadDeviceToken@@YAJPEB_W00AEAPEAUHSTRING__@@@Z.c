/*
 * XREFs of ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x180014094
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z @ 0x1800139D8 (--$-0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x180013A3C (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x180013AF4 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001491C (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x18005FBD0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall GetAadDeviceToken(const wchar_t *a1, const wchar_t *a2, wchar_t *a3, HSTRING *a4)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v11; // r8d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v14; // rdi
  __int64 v15; // rbx
  unsigned int v16; // r8d
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, PVOID, PVOID); // r14
  HSTRING_HEADER *v19; // rsi
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // rdi
  GUID *v22; // rbx
  __int64 (__fastcall *v23)(GUID *, __int64 *); // rdi
  unsigned int v24; // r8d
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, PVOID, _BYTE *); // rsi
  HSTRING_HEADER *v27; // rdi
  unsigned int v28; // r8d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, PVOID, _BYTE *); // rsi
  HSTRING_HEADER *v31; // rdi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, __int64, _BYTE *); // rdi
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v35)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, const WCHAR **); // rdi
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // eax
  const WCHAR *v42; // rbx
  __int64 (__fastcall *v43)(const WCHAR *, _QWORD, const WCHAR **); // rdi
  int v44; // eax
  const WCHAR *v45; // rbx
  __int64 (__fastcall *v46)(const WCHAR *, HSTRING *); // rdi
  int v47; // eax
  const WCHAR *v48; // rbx
  __int64 (__fastcall *v49)(const WCHAR *, _DWORD *); // rdi
  int v50; // eax
  int v51; // eax
  HSTRING v52; // rax
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  _BYTE v59[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v60[3]; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v62; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h] BYREF
  __int64 v65; // [rsp+70h] [rbp-90h] BYREF
  GUID *v66; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall ***v67)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-58h] BYREF
  int v73; // [rsp+B0h] [rbp-50h] BYREF
  const WCHAR *v74[3]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v76; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v77; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v78; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v74[1] = (const WCHAR *)-2LL;
  v63 = (const WCHAR *)a1;
  v74[0] = (const WCHAR *)a2;
  string = (HSTRING)a3;
  *(_QWORD *)&v60[1] = L"https://login.windows.net";
  v62 = &pwsz;
  v67 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v68 = 0LL;
  v64 = 0LL;
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v5 = v76;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v67);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v67);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 94LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_59;
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v67;
  v10 = **v67;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v72);
  ActivationFactory = v10(v9, &GUID_54e633fe_96e0_41e8_9832_1298897c2aaf, &v72);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 95LL;
    goto LABEL_27;
  }
  v12 = v72;
  v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v72 + 64LL);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, (const WCHAR **)&v60[1], v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v71);
  ActivationFactory = v13(v12, v14[1].Reserved.Reserved1, &v71);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 96LL;
    goto LABEL_27;
  }
  ActivationFactory = AwaitOperationResult<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        v71,
                        (__int64)&v70);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 97LL;
    goto LABEL_27;
  }
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v15 = v76;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v69);
  ActivationFactory = RoGetActivationFactory(v15, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v69);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 100LL;
    goto LABEL_27;
  }
  v17 = v69;
  v18 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, PVOID))(*(_QWORD *)v69 + 56LL);
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63, v16);
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v62, v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v66);
  ActivationFactory = v18(v17, v70, v21[1].Reserved.Reserved1, v19[1].Reserved.Reserved1);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 105LL;
    goto LABEL_27;
  }
  v22 = v66;
  v23 = *(__int64 (__fastcall **)(GUID *, __int64 *))(*(_QWORD *)&v66->Data1 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v65);
  ActivationFactory = v23(v22, &v65);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 107LL;
    goto LABEL_27;
  }
  v25 = v65;
  v26 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v65 + 80LL);
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, (const WCHAR **)&string, v24);
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"authority", 0xAu, 9u);
  ActivationFactory = v26(v25, v76, v27[1].Reserved.Reserved1, v59);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 110LL;
    goto LABEL_27;
  }
  v29 = v65;
  v30 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v65 + 80LL);
  v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, v74, v28);
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"resource", 9u, 8u);
  ActivationFactory = v30(v29, v76, v31[1].Reserved.Reserved1, v59);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 113LL;
    goto LABEL_27;
  }
  v32 = v65;
  v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v65 + 80LL);
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DeviceAuth", 0xBu, 0xAu);
  v78 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"client_TokenType", 0x11u, 0x10u);
  ActivationFactory = v33(v32, v78, v76, v59);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 116LL;
    goto LABEL_27;
  }
  v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v67;
  v35 = (*v67)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v68);
  ActivationFactory = v35(v34, v66, &v68);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 119LL;
    goto LABEL_27;
  }
  ActivationFactory = AwaitOperationResult<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        v68,
                        (__int64)&v64);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 120LL;
    goto LABEL_27;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v64 + 56LL))(v64, &v73);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 123LL;
    goto LABEL_27;
  }
  if ( !v73 )
  {
    v63 = 0LL;
    v62 = 0LL;
    LODWORD(v74[0]) = 0;
    memset(v60, 0, sizeof(v60));
    string = 0LL;
    v74[2] = 0LL;
    v36 = v64;
    v37 = *(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v64 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v63);
    v38 = v37(v36, &v63);
    v7 = v38;
    if ( v38 >= 0 )
    {
      v41 = (*(__int64 (__fastcall **)(const WCHAR *, const WCHAR **))(*(_QWORD *)v63 + 56LL))(v63, v74);
      v7 = v41;
      if ( v41 >= 0 )
      {
        v42 = v63;
        v43 = *(__int64 (__fastcall **)(const WCHAR *, _QWORD, const WCHAR **))(*(_QWORD *)v63 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v62);
        v44 = v43(v42, 0LL, &v62);
        v7 = v44;
        if ( v44 >= 0 )
        {
          v45 = v62;
          v46 = *(__int64 (__fastcall **)(const WCHAR *, HSTRING *))(*(_QWORD *)v62 + 48LL);
          WindowsDeleteString(string);
          string = 0LL;
          v47 = v46(v45, &string);
          v7 = v47;
          if ( v47 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              v40 = 139LL;
            }
            else
            {
              v48 = v62;
              v49 = *(__int64 (__fastcall **)(const WCHAR *, _DWORD *))(*(_QWORD *)v62 + 72LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v60[1]);
              v50 = v49(v48, &v60[1]);
              v7 = v50;
              if ( v50 < 0 )
              {
                v39 = (unsigned int)v50;
                v40 = 141LL;
                goto LABEL_46;
              }
              v51 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)&v60[1] + 56LL))(*(_QWORD *)&v60[1], v60);
              v7 = v51;
              if ( v51 < 0 )
              {
                v39 = (unsigned int)v51;
                v40 = 142LL;
                goto LABEL_46;
              }
              if ( v60[0] )
              {
                v52 = string;
                string = 0LL;
                *a4 = v52;
                v7 = 0;
                goto LABEL_48;
              }
              v40 = 143LL;
            }
            v7 = -2147024581;
            v39 = 2147942715LL;
            goto LABEL_46;
          }
          v39 = (unsigned int)v47;
          v40 = 138LL;
        }
        else
        {
          v39 = (unsigned int)v44;
          v40 = 137LL;
        }
      }
      else
      {
        v39 = (unsigned int)v41;
        v40 = 136LL;
      }
    }
    else
    {
      v39 = (unsigned int)v38;
      v40 = 135LL;
    }
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
      (const char *)v39);
LABEL_48:
    WindowsDeleteString(0LL);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v60[1]);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v63);
    goto LABEL_59;
  }
  memset(v60, 0, sizeof(v60));
  v53 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v64 + 64LL))(v64, &v60[1]);
  v7 = v53;
  if ( v53 < 0 )
  {
    v54 = 154LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v54,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
      (const char *)(unsigned int)v53);
    goto LABEL_57;
  }
  v53 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)&v60[1] + 48LL))(*(_QWORD *)&v60[1], v60);
  v7 = v53;
  if ( v53 < 0 )
  {
    v54 = 155LL;
    goto LABEL_53;
  }
  if ( v60[0] )
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x9C,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
           (const char *)v60[0],
           0);
  else
    v7 = 0;
LABEL_57:
  v55 = *(_QWORD *)&v60[1];
  if ( *(_QWORD *)&v60[1] )
  {
    *(_QWORD *)&v60[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
  }
LABEL_59:
  v56 = v64;
  if ( v64 )
  {
    v64 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v68);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v65);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v66);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v69);
  v57 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v71);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v72);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v67);
  return v7;
}
