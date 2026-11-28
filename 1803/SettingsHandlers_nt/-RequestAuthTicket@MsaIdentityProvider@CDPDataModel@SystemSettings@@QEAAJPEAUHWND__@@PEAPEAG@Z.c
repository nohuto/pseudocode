/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800D54EC
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800D3A94 (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011B20 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800ADE6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B122C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800CC160 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800CD958 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800CD9D4 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800CDF74 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3BF0 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D3C80 (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800D42C0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Wind.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800D47D8 (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ?GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800D4D98 (-GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  STRSAFE_LPWSTR *v3; // rax
  int v5; // edi
  const unsigned __int16 *v7; // r8
  unsigned __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // r12
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  char *StringRawBuffer; // rax
  int v22; // eax
  __int64 v23; // rdx
  char *v24; // rax
  int DefaultMsa; // eax
  HSTRING v26; // rbx
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rdi
  int v30; // edx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rdi
  int ActivationFactory; // eax
  int v35; // eax
  __int64 v36; // r14
  __int64 v37; // rsi
  __int64 v38; // rdi
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdi
  int v42; // eax
  int v43; // edx
  __int64 v44; // r8
  unsigned __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rsi
  SystemSettings::CDPDataModel::MsaIdentityProvider *v48; // rcx
  int v49; // eax
  __int64 v50; // rdx
  char *v51; // rax
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v52; // rcx
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v53; // rcx
  GUID *v54; // [rsp+20h] [rbp-E0h]
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v55; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+68h] [rbp-98h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+78h] [rbp-88h] BYREF
  __int64 v63; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v64; // [rsp+88h] [rbp-78h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v66; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v68; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *Reserved1; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h]
  unsigned __int16 **v71; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v75; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v76; // [rsp+F8h] [rbp-8h]
  __int64 v77; // [rsp+100h] [rbp+0h]
  _BYTE v78[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v79[32]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v72 = -2LL;
  v3 = a3;
  v71 = a3;
  v70 = a2;
  if ( !a3 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)0x80004003LL);
    return (unsigned int)v5;
  }
  *a3 = 0LL;
  v7 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  v8 = -1LL;
  if ( !v7 )
  {
    v57 = 0LL;
    v74 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           v74,
           (__int64 *)&v57);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v9);
LABEL_91:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      return (unsigned int)v5;
    }
    v63 = 0LL;
    v10 = (__int64)v57;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)&off_1802BBE98);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v75, (const WCHAR **)off_1802BBE90);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 96LL))(
            v10,
            *(_QWORD *)(v12 + 24),
            *(_QWORD *)(v11 + 24),
            &v63);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 56LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v14);
LABEL_90:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      goto LABEL_91;
    }
    v16 = (_QWORD *)((char *)this + 8);
    v17 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v63,
            (__int64 *)this + 1);
    v5 = v17;
    if ( v17 < 0 )
    {
      v14 = (unsigned int)v17;
      v15 = 60LL;
      goto LABEL_13;
    }
    v18 = *v16;
    if ( !*v16 )
    {
      v5 = -2147023692;
      v14 = 2147943604LL;
      v15 = 61LL;
      goto LABEL_13;
    }
    string = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, &string);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 66LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v19);
LABEL_88:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_90;
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 40,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 69LL;
      goto LABEL_18;
    }
    v66 = 0LL;
    v65 = 0LL;
    v22 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
            (_QWORD *)this + 1,
            &v65);
    v5 = v22;
    if ( v22 < 0 )
    {
      v23 = 74LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_86;
    }
    v22 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v65 + 56LL))(v65, &v66);
    v5 = v22;
    if ( v22 < 0 )
    {
      v23 = 77LL;
      goto LABEL_27;
    }
    v24 = (char *)WindowsGetStringRawBuffer(v66, 0LL);
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 64,
            v24,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v22;
    if ( v22 < 0 )
    {
      v23 = 80LL;
      goto LABEL_27;
    }
    v74 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
            v74,
            (__int64 *)this);
    v5 = v22;
    if ( v22 < 0 )
    {
      v23 = 84LL;
      goto LABEL_27;
    }
    v75 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
    v76 = -1LL;
    v77 = -1LL;
    DefaultMsa = SystemSettings::CDPDataModel::MsaIdentityProvider::GetDefaultMsa(this, &v75);
    v5 = DefaultMsa;
    if ( DefaultMsa < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        89LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)DefaultMsa);
LABEL_85:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
LABEL_86:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      if ( v66 )
        WindowsDeleteString(v66);
      goto LABEL_88;
    }
    v26 = 0LL;
    v68 = 0LL;
    if ( v75 )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&v68, (const WCHAR *)v75);
      v26 = v68;
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        93LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_83;
    }
    v62 = 0LL;
    v27 = (__int64)v57;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v27 + 80LL))(v27, *v16, v26, &v62);
    v5 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v28);
LABEL_82:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
LABEL_83:
      if ( v26 )
        WindowsDeleteString(v26);
      goto LABEL_85;
    }
    v56 = 0LL;
    v29 = v62;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    v32 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
            v29,
            v30,
            v31);
    if ( v32 >= 0 )
      v32 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 64LL))(v29, &v56);
    v5 = -2147023579;
    if ( v32 == -2147023579 || !v56 )
    {
LABEL_81:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      goto LABEL_82;
    }
    v61 = 0LL;
    v74 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
      0x39u,
      0x38u);
    v33 = v74;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    ActivationFactory = RoGetActivationFactory(v33, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v61);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_80:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_81;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&hstringHeader,
            (size_t *)L"service::%s::%s",
            *((_QWORD *)this + 11),
            L"MBI_SSL");
    v5 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v35);
LABEL_79:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_80;
    }
    v60 = 0LL;
    Reserved1 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    v36 = v61;
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v78, (const WCHAR **)off_1802BBE88);
    v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v79, &Reserved1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v36 + 56LL))(
            v36,
            *v16,
            *(_QWORD *)(v38 + 24),
            *(_QWORD *)(v37 + 24),
            0,
            &v60);
    v5 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v39);
LABEL_78:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
      goto LABEL_79;
    }
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    v40 = (**v57)(v57, &GUID_f4b8e804_811e_4436_b69c_44cb67b72084, &v59);
    v5 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        128LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v40);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      goto LABEL_78;
    }
    v58 = 0LL;
    v55 = 0LL;
    v41 = v59;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    v54 = &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9;
    v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v41 + 56LL))(v41, v70, v60, v56);
    v5 = v42;
    if ( v42 < 0 )
    {
      v45 = (unsigned int)v42;
      v46 = 133LL;
LABEL_73:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v46,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v45);
LABEL_74:
      v53 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v53 + 16LL))(v53);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      goto LABEL_77;
    }
    v47 = v58;
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
           v58,
           v43,
           v44);
    if ( v5 < 0
      || (v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult **))(*(_QWORD *)v47 + 64LL))(
                 v47,
                 &v55),
          v5 < 0) )
    {
      v45 = (unsigned int)v5;
      v46 = 136LL;
      goto LABEL_73;
    }
    v64 = 0LL;
    v49 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v48, v55, &v64);
    v5 = v49;
    if ( v49 < 0 )
    {
      v50 = 141LL;
      goto LABEL_57;
    }
    v51 = (char *)WindowsGetStringRawBuffer(v64, 0LL);
    v49 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 16,
            v51,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v49;
    if ( v49 < 0 )
    {
      v50 = 144LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v50,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v49);
      if ( v64 )
        WindowsDeleteString(v64);
      goto LABEL_74;
    }
    if ( v64 )
      WindowsDeleteString(v64);
    v52 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v52 + 16LL))(v52);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    if ( v26 )
      WindowsDeleteString(v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
    if ( v66 )
      WindowsDeleteString(v66);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v3 = v71;
  }
  do
    ++v8;
  while ( v7[v8] );
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, a2, v7, v8, (__int64)v54, v3);
}
