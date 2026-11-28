/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180096FC8
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x180096BCC (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008CBA4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18008F1EC (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18008F248 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180097ACC (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180097D68 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800980C8 (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@UIWebAccount@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800985DC (--$BlockOnCompletionAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@UIWebAccount@234@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        HWND a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v3; // rax
  int v5; // edi
  HRESULT v7; // eax
  int ActivationFactory; // eax
  _QWORD *v9; // rbx
  HSTRING_HEADER *v10; // rdi
  HSTRING_HEADER *v11; // r14
  _QWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // r15
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rcx
  int v19; // eax
  __int64 v20; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  int v22; // eax
  __int64 v23; // rdx
  const unsigned __int16 *v24; // rax
  HRESULT v25; // eax
  HSTRING v26; // rbx
  __int64 v27; // rcx
  int SoleSecondaryMsaId; // eax
  PVOID Reserved1; // r14
  HSTRING v30; // rbx
  int v31; // eax
  HRESULT v32; // eax
  HSTRING v33; // rdi
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  PVOID v37; // rsi
  __int64 v38; // rdi
  HSTRING_HEADER *v39; // r13
  HSTRING_HEADER *v40; // r12
  _QWORD *v41; // rcx
  int v42; // eax
  int v43; // eax
  int v44; // eax
  HRESULT v45; // edx
  __int64 v46; // r8
  unsigned __int64 v47; // r9
  __int64 v48; // rdx
  int (__fastcall ***v49)(__int64, GUID *, __int64 *); // r15
  SystemSettings::CDPDataModel::MsaIdentityProvider *v50; // rcx
  int v51; // eax
  __int64 v52; // rdx
  const unsigned __int16 *v53; // rax
  IMalloc **v54; // r15
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v55; // rcx
  int (__fastcall ***v56)(__int64, GUID *, __int64 *); // rcx
  __int64 v57; // rcx
  _QWORD *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  _QWORD *v64; // rcx
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v65; // rcx
  int (__fastcall ***v66)(__int64, GUID *, __int64 *); // rcx
  __int64 v67; // rcx
  _QWORD *v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  _QWORD *v74; // rcx
  _QWORD *v75; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v76; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v77; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v78; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A0h] BYREF
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v80; // [rsp+68h] [rbp-98h] BYREF
  int (__fastcall ***v81)(__int64, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v82; // [rsp+78h] [rbp-88h] BYREF
  __int64 v83; // [rsp+80h] [rbp-80h] BYREF
  __int64 v84; // [rsp+88h] [rbp-78h] BYREF
  HSTRING v85; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v86; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v87; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v88; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 **v89; // [rsp+B0h] [rbp-50h]
  IMalloc **v90; // [rsp+B8h] [rbp-48h]
  const WCHAR *v91; // [rsp+C0h] [rbp-40h] BYREF
  HWND v92; // [rsp+C8h] [rbp-38h]
  __int64 v93; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING string; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER pv; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER v97; // [rsp+118h] [rbp+18h] BYREF
  HSTRING_HEADER v98; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v93 = -2LL;
  v3 = a3;
  v89 = a3;
  v92 = a2;
  if ( !a3 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)0x80004003LL);
    return (unsigned int)v5;
  }
  *a3 = 0LL;
  v90 = (IMalloc **)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    v54 = (IMalloc **)((char *)this + 16);
    return CoAllocString(*v54, v3);
  }
  v75 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &string);
  if ( v7 < 0 )
    goto LABEL_137;
  ActivationFactory = RoGetActivationFactory(string, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v75);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_132:
    v74 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v74 + 16LL))(v74, *v74);
    }
    return (unsigned int)v5;
  }
  v78 = 0LL;
  v9 = v75;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18028A1F0);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&pv, (const WCHAR **)off_18028A1E0);
  v12 = v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v12 + 16LL))(v12, *v12);
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD *, PVOID, PVOID, _QWORD **))(*v9 + 96LL))(
          v9,
          v11[1].Reserved.Reserved1,
          v10[1].Reserved.Reserved1,
          &v78);
  v5 = v13;
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v15 = 56LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v14);
LABEL_130:
    v73 = (__int64)v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    goto LABEL_132;
  }
  v16 = (_QWORD *)((char *)this + 8);
  v17 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
          (__int64)v78,
          (__int64 *)this + 1);
  v5 = v17;
  if ( v17 < 0 )
  {
    v14 = (unsigned int)v17;
    v15 = 60LL;
    goto LABEL_16;
  }
  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v16;
  if ( !*v16 )
  {
    v5 = -2147023692;
    v14 = 2147943604LL;
    v15 = 61LL;
    goto LABEL_16;
  }
  v87 = 0LL;
  v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*v18)[6])(v18, &v87);
  v5 = v19;
  if ( v19 < 0 )
  {
    v20 = 66LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v19);
LABEL_128:
    if ( v87 )
      WindowsDeleteString(v87);
    goto LABEL_130;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v87, 0LL);
  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 40,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v19;
  if ( v19 < 0 )
  {
    v20 = 69LL;
    goto LABEL_21;
  }
  v86 = 0LL;
  v84 = 0LL;
  v22 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v16)(
          *v16,
          &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
          &v84);
  v5 = v22;
  if ( v22 < 0 )
  {
    v23 = 74LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v22);
LABEL_124:
    v72 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    }
    if ( v86 )
      WindowsDeleteString(v86);
    goto LABEL_128;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v84 + 56LL))(v84, &v86);
  v5 = v22;
  if ( v22 < 0 )
  {
    v23 = 77LL;
    goto LABEL_33;
  }
  v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v86, 0LL);
  v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 64,
          v24,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v22;
  if ( v22 < 0 )
  {
    v23 = 80LL;
    goto LABEL_33;
  }
  string = 0LL;
  v25 = WindowsCreateStringReference(
          L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
          0x40u,
          &hstringHeader,
          &string);
  if ( v25 < 0 )
  {
LABEL_138:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
    JUMPOUT(0x180097AC3LL);
  }
  v26 = string;
  v27 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v22 = RoGetActivationFactory(v26, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, this);
  v5 = v22;
  if ( v22 < 0 )
  {
    v23 = 84LL;
    goto LABEL_33;
  }
  pv.Reserved.Reserved1 = 0LL;
  *(_QWORD *)&pv.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&pv.Reserved.Reserved2[16] = -1LL;
  if ( SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(this, (unsigned __int16 **)&pv) < 0 )
  {
    SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
                           this,
                           (unsigned __int16 **)&pv);
    v5 = SoleSecondaryMsaId;
    if ( SoleSecondaryMsaId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)SoleSecondaryMsaId);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v5);
      Reserved1 = pv.Reserved.Reserved1;
LABEL_122:
      if ( Reserved1 )
        CoTaskMemFree(Reserved1);
      goto LABEL_124;
    }
  }
  v30 = 0LL;
  v88 = 0LL;
  Reserved1 = pv.Reserved.Reserved1;
  if ( pv.Reserved.Reserved1 )
  {
    v5 = Windows::Internal::String::_InitializeHelper(&v88, (const WCHAR *)pv.Reserved.Reserved1);
    v30 = v88;
  }
  else
  {
    v5 = -2147467261;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v5);
LABEL_120:
    if ( v30 )
      WindowsDeleteString(v30);
    goto LABEL_122;
  }
  v83 = 0LL;
  v31 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, HSTRING, __int64 *))(*v75 + 80LL))(v75, *v16, v30, &v83);
  v5 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v31);
LABEL_118:
    v71 = v83;
    if ( v83 )
    {
      v83 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
    goto LABEL_120;
  }
  v79 = 0LL;
  v5 = -2147023579;
  if ( (unsigned int)BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount>(
                       v83,
                       &v79) == -2147023579
    || !v79 )
  {
LABEL_116:
    v70 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    goto LABEL_118;
  }
  v77 = 0LL;
  string = 0LL;
  v32 = WindowsCreateStringReference(
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x38u,
          &hstringHeader,
          &string);
  if ( v32 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v32);
LABEL_137:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    goto LABEL_138;
  }
  v33 = string;
  v34 = v77;
  if ( v77 )
  {
    v77 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = RoGetActivationFactory(v33, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v77);
  v5 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v35);
LABEL_114:
    v69 = v77;
    if ( v77 )
    {
      v77 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
    }
    goto LABEL_116;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&hstringHeader,
          (__int64)L"service::%s::%s",
          *((_QWORD *)this + 11),
          L"MBI_SSL");
  v5 = v36;
  v37 = hstringHeader.Reserved.Reserved1;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v36);
LABEL_112:
    if ( v37 )
      CoTaskMemFree(v37);
    goto LABEL_114;
  }
  v76 = 0LL;
  v91 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
  v38 = v77;
  v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v97, (const WCHAR **)off_18028A1E8);
  v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v98, &v91);
  v41 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v41 + 16LL))(v41, *v41);
  }
  v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, _QWORD **))(*(_QWORD *)v38 + 56LL))(
          v38,
          *v16,
          v40[1].Reserved.Reserved1,
          v39[1].Reserved.Reserved1,
          0,
          &v76);
  v5 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v42);
LABEL_110:
    v68 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v68 + 16LL))(v68);
    }
    goto LABEL_112;
  }
  v82 = 0LL;
  v43 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v75)(
          v75,
          &GUID_f4b8e804_811e_4436_b69c_44cb67b72084,
          &v82);
  v5 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v43);
LABEL_108:
    v67 = v82;
    if ( v82 )
    {
      v82 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    goto LABEL_110;
  }
  v81 = 0LL;
  v80 = 0LL;
  v44 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD *, __int64, GUID *, int (__fastcall ****)(__int64, GUID *, __int64 *)))(*(_QWORD *)v82 + 56LL))(
          v82,
          v92,
          v76,
          v79,
          &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
          &v81);
  v5 = v44;
  if ( v44 < 0 )
  {
    v47 = (unsigned int)v44;
    v48 = 133LL;
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v47);
LABEL_104:
    v65 = v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v65 + 16LL))(v65);
    }
    v66 = v81;
    if ( v81 )
    {
      v81 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v66)[2])(v66);
    }
    goto LABEL_108;
  }
  v49 = v81;
  v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
         v81,
         v45,
         v46);
  if ( v5 < 0
    || (v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *), struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult **))(*v49)[8])(
               v49,
               &v80),
        v5 < 0) )
  {
    v47 = (unsigned int)v5;
    v48 = 136LL;
    goto LABEL_103;
  }
  v85 = 0LL;
  v51 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v50, v80, &v85);
  v5 = v51;
  if ( v51 < 0 )
  {
    v52 = 141LL;
    goto LABEL_67;
  }
  v53 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v85, 0LL);
  v54 = v90;
  v51 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v90,
          v53,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v51;
  if ( v51 < 0 )
  {
    v52 = 144LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v52,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v51);
    if ( v85 )
      WindowsDeleteString(v85);
    goto LABEL_104;
  }
  if ( v85 )
    WindowsDeleteString(v85);
  v55 = v80;
  if ( v80 )
  {
    v80 = 0LL;
    (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v55 + 16LL))(v55);
  }
  v56 = v81;
  if ( v81 )
  {
    v81 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v56)[2])(v56);
  }
  v57 = v82;
  if ( v82 )
  {
    v82 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v58 + 16LL))(v58);
  }
  if ( v37 )
    CoTaskMemFree(v37);
  v59 = v77;
  if ( v77 )
  {
    v77 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
  }
  v60 = v79;
  if ( v79 )
  {
    v79 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = v83;
  if ( v83 )
  {
    v83 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
  if ( v30 )
    WindowsDeleteString(v30);
  if ( Reserved1 )
    CoTaskMemFree(Reserved1);
  v62 = v84;
  if ( v84 )
  {
    v84 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  if ( v86 )
    WindowsDeleteString(v86);
  if ( v87 )
    WindowsDeleteString(v87);
  v63 = (__int64)v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
  v64 = v75;
  if ( v75 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v64 + 16LL))(v64);
  }
  v3 = v89;
  return CoAllocString(*v54, v3);
}
