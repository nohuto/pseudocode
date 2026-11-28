/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FDE84
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800FC42C (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800DB630 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F4854 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F61E4 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F6270 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F6864 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FC5A8 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FC644 (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800FCCF4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Wind.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800FD0F0 (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ?GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800FD6C8 (-GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  STRSAFE_LPWSTR *v3; // rax
  int v5; // edi
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r15
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rsi
  HSTRING_HEADER *v11; // rdi
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  _QWORD *v17; // r12
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  char *StringRawBuffer; // rax
  int v23; // eax
  __int64 v24; // rdx
  char *v25; // rax
  int DefaultMsa; // eax
  HSTRING v27; // rbx
  __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // rdi
  int v31; // edx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rdi
  int ActivationFactory; // eax
  int v36; // eax
  unsigned int v37; // r8d
  __int64 v38; // r14
  HSTRING_HEADER *v39; // rsi
  unsigned int v40; // r8d
  HSTRING_HEADER *v41; // rdi
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdi
  int v45; // eax
  int v46; // edx
  __int64 v47; // r8
  unsigned __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rsi
  SystemSettings::CDPDataModel::MsaIdentityProvider *v51; // rcx
  int v52; // eax
  __int64 v53; // rdx
  char *v54; // rax
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v55; // rcx
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v57; // rcx
  GUID *v58; // [rsp+20h] [rbp-E0h]
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v59; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h] BYREF
  __int64 v65; // [rsp+70h] [rbp-90h] BYREF
  __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  __int64 v67; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v70; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v72; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *Reserved1; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-48h]
  unsigned __int16 **v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v78; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v79; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER v80; // [rsp+110h] [rbp+10h] BYREF
  HSTRING_HEADER v81; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v76 = -2LL;
  v3 = a3;
  v75 = a3;
  v74 = a2;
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
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  v7 = -1LL;
  if ( !v6 )
  {
    v61 = 0LL;
    v78 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           v78,
           (__int64 *)&v61);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v8);
LABEL_90:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      return (unsigned int)v5;
    }
    v67 = 0LL;
    v10 = (__int64)v61;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_180268618,
            v9);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v79, (const WCHAR **)off_180268608, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    v14 = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v10 + 96LL))(
            v10,
            v13[1].Reserved.Reserved1,
            v11[1].Reserved.Reserved1,
            &v67);
    v5 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 56LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v15);
LABEL_89:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
      goto LABEL_90;
    }
    v17 = (_QWORD *)((char *)this + 8);
    v18 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v67,
            (__int64 *)this + 1);
    v5 = v18;
    if ( v18 < 0 )
    {
      v15 = (unsigned int)v18;
      v16 = 60LL;
      goto LABEL_12;
    }
    v19 = *v17;
    if ( !*v17 )
    {
      v5 = -2147023692;
      v15 = 2147943604LL;
      v16 = 61LL;
      goto LABEL_12;
    }
    string = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, &string);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = 66LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v20);
LABEL_87:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_89;
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 40,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = 69LL;
      goto LABEL_17;
    }
    v70 = 0LL;
    v69 = 0LL;
    v23 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
            (_QWORD *)this + 1,
            &v69);
    v5 = v23;
    if ( v23 < 0 )
    {
      v24 = 74LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_85;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v69 + 56LL))(v69, &v70);
    v5 = v23;
    if ( v23 < 0 )
    {
      v24 = 77LL;
      goto LABEL_26;
    }
    v25 = (char *)WindowsGetStringRawBuffer(v70, 0LL);
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 64,
            v25,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v23;
    if ( v23 < 0 )
    {
      v24 = 80LL;
      goto LABEL_26;
    }
    v78 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v23 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
            v78,
            (__int64 *)this);
    v5 = v23;
    if ( v23 < 0 )
    {
      v24 = 84LL;
      goto LABEL_26;
    }
    memset(&v79, 0, sizeof(v79));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
    *(_QWORD *)&v79.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&v79.Reserved.Reserved2[16] = -1LL;
    DefaultMsa = SystemSettings::CDPDataModel::MsaIdentityProvider::GetDefaultMsa(this, (unsigned __int16 **)&v79);
    v5 = DefaultMsa;
    if ( DefaultMsa < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        89LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)DefaultMsa);
LABEL_84:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
LABEL_85:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      if ( v70 )
        WindowsDeleteString(v70);
      goto LABEL_87;
    }
    v27 = 0LL;
    v72 = 0LL;
    if ( v79.Reserved.Reserved1 )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&v72, (const WCHAR *)v79.Reserved.Reserved1);
      v27 = v72;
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
      goto LABEL_82;
    }
    v66 = 0LL;
    v28 = (__int64)v61;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v28 + 80LL))(v28, *v17, v27, &v66);
    v5 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v29);
LABEL_81:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
LABEL_82:
      if ( v27 )
        WindowsDeleteString(v27);
      goto LABEL_84;
    }
    v60 = 0LL;
    v30 = v66;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    v33 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
            v30,
            v31,
            v32);
    if ( v33 >= 0 )
      v33 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 64LL))(v30, &v60);
    v5 = -2147023579;
    if ( v33 == -2147023579 || !v60 )
    {
LABEL_80:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
      goto LABEL_81;
    }
    v65 = 0LL;
    v78 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
      0x39u,
      0x38u);
    v34 = v78;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
    ActivationFactory = RoGetActivationFactory(v34, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v65);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_79:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      goto LABEL_80;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&hstringHeader,
            L"service::%s::%s",
            *((_QWORD *)this + 11),
            L"MBI_SSL");
    v5 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v36);
LABEL_78:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_79;
    }
    v64 = 0LL;
    Reserved1 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    v38 = v65;
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)off_180268610, v37);
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v81, &Reserved1, v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v38 + 56LL))(
            v38,
            *v17,
            v41[1].Reserved.Reserved1,
            v39[1].Reserved.Reserved1,
            0,
            &v64);
    v5 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v42);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      goto LABEL_78;
    }
    v63 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    v43 = (**v61)(v61, &GUID_f4b8e804_811e_4436_b69c_44cb67b72084, &v63);
    v5 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        128LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v43);
LABEL_76:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      goto LABEL_77;
    }
    v62 = 0LL;
    v59 = 0LL;
    v44 = v63;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    v58 = &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9;
    v45 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v44 + 56LL))(v44, v74, v64, v60);
    v5 = v45;
    if ( v45 < 0 )
    {
      v48 = (unsigned int)v45;
      v49 = 133LL;
LABEL_72:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v49,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v48);
LABEL_73:
      v57 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v57 + 16LL))(v57);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      goto LABEL_76;
    }
    v50 = v62;
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
           v62,
           v46,
           v47);
    if ( v5 < 0
      || (v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult **))(*(_QWORD *)v50 + 64LL))(
                 v50,
                 &v59),
          v5 < 0) )
    {
      v48 = (unsigned int)v5;
      v49 = 136LL;
      goto LABEL_72;
    }
    v68 = 0LL;
    v52 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v51, v59, &v68);
    v5 = v52;
    if ( v52 < 0 )
    {
      v53 = 141LL;
      goto LABEL_56;
    }
    v54 = (char *)WindowsGetStringRawBuffer(v68, 0LL);
    v52 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 16,
            v54,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v52;
    if ( v52 < 0 )
    {
      v53 = 144LL;
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v53,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v52);
      if ( v68 )
        WindowsDeleteString(v68);
      goto LABEL_73;
    }
    if ( v68 )
      WindowsDeleteString(v68);
    v55 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v55 + 16LL))(v55);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    if ( v27 )
      WindowsDeleteString(v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    if ( v70 )
      WindowsDeleteString(v70);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v3 = v75;
  }
  do
    ++v7;
  while ( v6[v7] );
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, a2, v6, v7, (__int64)v58, v3);
}
