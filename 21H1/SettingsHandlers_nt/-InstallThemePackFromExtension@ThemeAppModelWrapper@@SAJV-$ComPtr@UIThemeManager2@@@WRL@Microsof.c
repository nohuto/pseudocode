/*
 * XREFs of ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022B424
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18013E6E0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180142830 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18022AF58 (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 *     ?CleanupStorageItem@@YAJAEBV?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18022B378 (-CleanupStorageItem@@YAJAEBV-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z.c)
 *     ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022D224 (-CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV-$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExte.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall ThemeAppModelWrapper::InstallThemePackFromExtension(
        __int64 *a1,
        struct Windows::Internal::StateRepository::IAppExtension *a2)
{
  int ThemeAppxMapping; // ebx
  __int64 v5; // rcx
  void (*v6)(void); // rax
  int ThemePackFromExtension; // eax
  __int64 v8; // rax
  HRESULT v9; // eax
  int ActivationFactory; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  struct Windows::Storage::IStorageFile *v16; // rsi
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // r8
  int (__fastcall ***v22)(__int64, GUID *, __int64 *); // r14
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbx
  PCWSTR StringRawBuffer; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 (__fastcall ***v33)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v34)(__int64, GUID *, __int64 *); // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 (__fastcall ***v41)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v42)(__int64, GUID *, __int64 *); // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // [rsp+48h] [rbp-69h] BYREF
  __int64 v49; // [rsp+50h] [rbp-61h] BYREF
  __int64 v50; // [rsp+58h] [rbp-59h] BYREF
  __int64 v51; // [rsp+60h] [rbp-51h] BYREF
  HSTRING v52; // [rsp+68h] [rbp-49h] BYREF
  struct Windows::Storage::IStorageFile *v53; // [rsp+70h] [rbp-41h] BYREF
  int v54[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 (__fastcall ***v55)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-31h] BYREF
  __int64 v56; // [rsp+88h] [rbp-29h] BYREF
  __int64 v57; // [rsp+90h] [rbp-21h] BYREF
  HSTRING v58; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v59[4]; // [rsp+A0h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+D8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v59[1] = -2LL;
  v59[2] = a1;
  if ( !a2 )
  {
    ThemeAppxMapping = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v5 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
LABEL_82:
      v6();
      return (unsigned int)ThemeAppxMapping;
    }
    return (unsigned int)ThemeAppxMapping;
  }
  v53 = 0LL;
  ThemePackFromExtension = ThemeAppModelWrapper::GetThemePackFromExtension(a2, &v53);
  ThemeAppxMapping = ThemePackFromExtension;
  if ( ThemePackFromExtension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemePackFromExtension);
LABEL_6:
    if ( !v53 )
      goto LABEL_80;
    v8 = *(_QWORD *)v53;
LABEL_79:
    v53 = 0LL;
    (*(void (**)(void))(v8 + 16))();
LABEL_80:
    v47 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      v6 = *(void (**)(void))(*(_QWORD *)v47 + 16LL);
      goto LABEL_82;
    }
    return (unsigned int)ThemeAppxMapping;
  }
  v48 = 0LL;
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Storage.ApplicationData", 0x1Fu, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    JUMPOUT(0x18022BC27LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_5612147b_e843_45e3_94d8_06169e3c8e17, &v48);
  ThemeAppxMapping = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_11:
    v11 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_6;
  }
  v49 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 48LL))(v48, &v49);
  ThemeAppxMapping = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v12);
LABEL_15:
    v13 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_11;
  }
  v50 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v49 + 112LL))(v49, &v50);
  ThemeAppxMapping = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v14);
    v15 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_15;
  }
  v51 = 0LL;
  v16 = v53;
  v17 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))v53)(
          v53,
          &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
          &v51);
  ThemeAppxMapping = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v17);
LABEL_70:
    v43 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v45 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    v46 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v8 = *(_QWORD *)v16;
    goto LABEL_79;
  }
  v52 = 0LL;
  v18 = v51;
  WindowsDeleteString(0LL);
  v52 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 88LL))(v18, &v52);
  ThemeAppxMapping = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v19);
LABEL_69:
    WindowsDeleteString(v52);
    v52 = 0LL;
    goto LABEL_70;
  }
  *(_QWORD *)v54 = 0LL;
  v20 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *))(*(_QWORD *)v16 + 96LL))(
          v16,
          v50,
          v52,
          1LL,
          v54);
  ThemeAppxMapping = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v20);
LABEL_67:
    v42 = *(int (__fastcall ****)(__int64, GUID *, __int64 *))v54;
    if ( *(_QWORD *)v54 )
    {
      *(_QWORD *)v54 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v42)[2])(v42);
    }
    goto LABEL_69;
  }
  v55 = 0LL;
  v22 = *(int (__fastcall ****)(__int64, GUID *, __int64 *))v54;
  ThemeAppxMapping = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
                       *(int (__fastcall ****)(__int64, GUID *, __int64 *))v54,
                       8u,
                       v21);
  if ( ThemeAppxMapping < 0
    || (ThemeAppxMapping = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v22)[8])(
                             v22,
                             &v55),
        ThemeAppxMapping < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemeAppxMapping);
LABEL_65:
    v41 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v41)[2])(v41);
    }
    goto LABEL_67;
  }
  v56 = 0LL;
  v23 = (**v55)(v55, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v56);
  ThemeAppxMapping = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v23);
LABEL_30:
    v24 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_65;
  }
  v58 = 0LL;
  v25 = v56;
  WindowsDeleteString(0LL);
  v58 = 0LL;
  ThemeAppxMapping = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 96LL))(v25, &v58);
  v57 = 0LL;
  if ( ThemeAppxMapping >= 0 )
  {
    v26 = *a1;
    StringRawBuffer = WindowsGetStringRawBuffer(v58, 0LL);
    ThemeAppxMapping = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)v26 + 136LL))(
                         v26,
                         0LL,
                         StringRawBuffer,
                         0LL,
                         4,
                         0LL,
                         &v57);
  }
  v28 = CleanupStorageItem(&v56);
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v28);
  if ( ThemeAppxMapping < 0 )
  {
    v29 = 453LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemeAppxMapping);
    v30 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    WindowsDeleteString(v58);
    v58 = 0LL;
    goto LABEL_30;
  }
  v59[3] = v59;
  v59[0] = v57;
  if ( v57 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 8LL))(v57);
  ThemeAppxMapping = ThemeAppModelWrapper::CreateThemeAppxMapping(v59, a2);
  if ( ThemeAppxMapping < 0 )
  {
    v29 = 456LL;
    goto LABEL_38;
  }
  v31 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  WindowsDeleteString(v58);
  v58 = 0LL;
  v32 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v33)[2])(v33);
  }
  v34 = *(int (__fastcall ****)(__int64, GUID *, __int64 *))v54;
  if ( *(_QWORD *)v54 )
  {
    *(_QWORD *)v54 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v34)[2])(v34);
  }
  WindowsDeleteString(v52);
  v52 = 0LL;
  v35 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v53 = 0LL;
  (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v16 + 16LL))(v16);
  v39 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  return 0LL;
}
