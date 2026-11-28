/*
 * XREFs of ?IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z @ 0x180056F1C
 * Callers:
 *     ?SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1800585F0 (-SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011B20 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180055BFC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180055C94 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVStoreSendRequestResult@Store@Services@Windows@@UIStoreSendRequestResult@234@@@YAJPEAU?$IAsyncOperation@PEAVStoreSendRequestResult@Store@Services@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIStoreSendRequestResult@Store@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180055CD0 (--$BlockOnCompletionAndGetResults@PEAVStoreSendRequestResult@Store@Services@Windows@@UIStoreSend.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIStoreContextStatics@Store@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStoreContextStatics@Store@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180055D24 (--$GetActivationFactory@V-$ComPtr@UIStoreContextStatics@Store@Services@Windows@@@WRL@Microsoft@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIStoreRequestHelperStatics@Store@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStoreRequestHelperStatics@Store@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180055D5C (--$GetActivationFactory@V-$ComPtr@UIStoreRequestHelperStatics@Store@Services@Windows@@@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18015E8D8 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180172FE0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CLanguageExperiencePackData::IsPackageAvailableToDownload(
        CLanguageExperiencePackData *this,
        const WCHAR *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rbx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rbx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // r8
  signed int v31; // ebx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rbx
  int v50; // eax
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rbx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // [rsp+20h] [rbp-108h]
  HSTRING string; // [rsp+30h] [rbp-F8h] BYREF
  int v63[2]; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v64; // [rsp+40h] [rbp-E8h] BYREF
  HSTRING v65; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v66; // [rsp+50h] [rbp-D8h] BYREF
  char v67[8]; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v68; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v69; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v70; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v71; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v72; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+88h] [rbp-A0h] BYREF
  HSTRING v74; // [rsp+90h] [rbp-98h] BYREF
  __int64 v75; // [rsp+98h] [rbp-90h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-70h] BYREF
  const WCHAR *v80; // [rsp+C0h] [rbp-68h] BYREF
  double v81[2]; // [rsp+D0h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v83; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v81[1] = NAN;
  v80 = a2;
  try
  {
    v64 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonValue",
      0x1Cu,
      0x1Bu);
    v3 = v83;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    ActivationFactory = RoGetActivationFactory(v3, &GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, &v64);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v5;
    }
    v66 = 0LL;
    v8 = v64;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, *(_QWORD *)(v9 + 24), &v66);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE0,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v10,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v11;
    }
    v68 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(v83, &v68);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v12,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v13;
    }
    v14 = v68;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"packageFamilyName", 0x12u, 0x11u);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, v83, v66);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v15,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v16;
    }
    v69 = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(&v68, &v69);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v17,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v18;
    }
    v19 = v69;
    WindowsDeleteString(0LL);
    string = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, &string);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v20,
        v61);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v21;
    }
    v71 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.Store.StoreContext",
      0x24u,
      0x23u);
    v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::Store::IStoreContextStatics>>(
            v83,
            &v71);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v22,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v23;
    }
    v70 = 0LL;
    v24 = v71;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    v25 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 48LL))(v24, &v70);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v25,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v26;
    }
    v72 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.Store.StoreRequestHelper",
      0x2Au,
      0x29u);
    v27 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::Store::IStoreRequestHelperStatics>>(
            v83,
            &v72);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v27,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return v28;
    }
    *(_QWORD *)v63 = 0LL;
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HSTRING))(*(_QWORD *)v72 + 48LL))(v72, v70, 9LL, string);
    v31 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v29,
        (int)v63);
      v32 = *(_QWORD *)v63;
      if ( *(_QWORD *)v63 )
      {
        *(_QWORD *)v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
LABEL_71:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      return (unsigned int)v31;
    }
    v73 = 0LL;
    v33 = BlockOnCompletionAndGetResults<Windows::Services::Store::StoreSendRequestResult *,Windows::Services::Store::IStoreSendRequestResult>(
            *(__int64 *)v63,
            &v73,
            v30,
            *((_QWORD *)this + 10));
    v31 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v33,
        (int)v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      v34 = *(_QWORD *)v63;
      if ( *(_QWORD *)v63 )
      {
        *(_QWORD *)v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      goto LABEL_71;
    }
    v65 = 0LL;
    v35 = v73;
    WindowsDeleteString(0LL);
    v65 = 0LL;
    v36 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, &v65);
    v31 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v36,
        (int)v63);
      WindowsDeleteString(v65);
      v65 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      v37 = *(_QWORD *)v63;
      if ( *(_QWORD *)v63 )
      {
        *(_QWORD *)v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      goto LABEL_71;
    }
    v76 = 0LL;
    v38 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v64 + 48LL))(v64, v65, &v76);
    v31 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v38,
        (int)v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
      WindowsDeleteString(v65);
      v65 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      v39 = *(_QWORD *)v63;
      if ( *(_QWORD *)v63 )
      {
        *(_QWORD *)v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      goto LABEL_71;
    }
    v75 = 0LL;
    v40 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v76 + 96LL))(v76, &v75);
    v31 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v40,
        (int)v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
      WindowsDeleteString(v65);
      v65 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      v41 = *(_QWORD *)v63;
      if ( *(_QWORD *)v63 )
      {
        *(_QWORD *)v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      goto LABEL_71;
    }
    v42 = v75;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TotalResultCount", 0x11u, 0x10u);
    v43 = (*(__int64 (__fastcall **)(__int64, __int64, double *))(*(_QWORD *)v42 + 88LL))(v42, v83, v81);
    v31 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
        (const char *)(unsigned int)v43,
        (int)v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
      WindowsDeleteString(v65);
      v65 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      v44 = *(_QWORD *)v63;
      if ( *(_QWORD *)v63 )
      {
        *(_QWORD *)v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      goto LABEL_71;
    }
    if ( v81[0] >= 1.0 )
    {
      v77 = 0LL;
      v46 = v75;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"BigIds", 7u, 6u);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
      v47 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v46 + 72LL))(v46, v83, &v77);
      v31 = v47;
      if ( v47 >= 0 )
      {
        v74 = 0LL;
        v49 = v77;
        WindowsDeleteString(0LL);
        v74 = 0LL;
        v50 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v49 + 64LL))(v49, 0LL, &v74);
        v31 = v50;
        if ( v50 >= 0 )
        {
          v79 = 0LL;
          v83 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
            0x48u,
            0x47u);
          v52 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
                  v83,
                  &v79);
          v31 = v52;
          if ( v52 >= 0 )
          {
            v78 = 0LL;
            v54 = v79;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
            v55 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v54 + 192LL))(v54, v74, &v78);
            v31 = v55;
            if ( v55 >= 0 )
            {
              v67[0] = 1;
              v58 = v78;
              v31 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                      v78,
                      v56,
                      *((_QWORD *)this + 10));
              if ( v31 < 0
                || (v31 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v58 + 64LL))(v58, v67), v31 < 0) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12C,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
                  (const char *)(unsigned int)v31,
                  (int)v63);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
                WindowsDeleteString(v74);
                v74 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
                WindowsDeleteString(v65);
                v65 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
                v60 = *(_QWORD *)v63;
                if ( *(_QWORD *)v63 )
                {
                  *(_QWORD *)v63 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                }
              }
              else
              {
                v31 = v67[0] == 0 ? 0x80070490 : 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
                WindowsDeleteString(v74);
                v74 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
                WindowsDeleteString(v65);
                v65 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
                v59 = *(_QWORD *)v63;
                if ( *(_QWORD *)v63 )
                {
                  *(_QWORD *)v63 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x125,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
                (const char *)(unsigned int)v55,
                (int)v63);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
              WindowsDeleteString(v74);
              v74 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
              WindowsDeleteString(v65);
              v65 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
              v57 = *(_QWORD *)v63;
              if ( *(_QWORD *)v63 )
              {
                *(_QWORD *)v63 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x120,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
              (const char *)(unsigned int)v52,
              (int)v63);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
            WindowsDeleteString(v74);
            v74 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
            WindowsDeleteString(v65);
            v65 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
            v53 = *(_QWORD *)v63;
            if ( *(_QWORD *)v63 )
            {
              *(_QWORD *)v63 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11B,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
            (const char *)(unsigned int)v50,
            (int)v63);
          WindowsDeleteString(v74);
          v74 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
          WindowsDeleteString(v65);
          v65 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
          v51 = *(_QWORD *)v63;
          if ( *(_QWORD *)v63 )
          {
            *(_QWORD *)v63 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x118,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
          (const char *)(unsigned int)v47,
          (int)v63);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
        WindowsDeleteString(v65);
        v65 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
        v48 = *(_QWORD *)v63;
        if ( *(_QWORD *)v63 )
        {
          *(_QWORD *)v63 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        }
      }
      goto LABEL_71;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
      (const char *)0x80070490LL,
      (int)v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    WindowsDeleteString(v65);
    v65 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
    v45 = *(_QWORD *)v63;
    if ( *(_QWORD *)v63 )
    {
      *(_QWORD *)v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    result = 2147943568LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x130,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexpe"
                                         "riencepackdata.cpp",
                           v6);
  }
  return result;
}
