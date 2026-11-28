/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180183658
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180181F94 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D85C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18001E360 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F0F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_EXPLICIT_ACCESS_W@@XZ @ 0x18003F648 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-L.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800CFCF4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800D95DC (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800DAE28 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x1800E7FD0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801841AC (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x180226750 (base64encodeU.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  const unsigned __int16 *v9; // r15
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int RunningObjectTable; // edi
  HWND ForegroundWindow; // rsi
  LPRUNNINGOBJECTTABLE v17; // rdi
  HINSTANCE *v18; // rdx
  signed int LastError; // eax
  int v20; // esi
  LPRUNNINGOBJECTTABLE v21; // rdi
  int CurrentUserToken; // eax
  signed int v24; // r14d
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  DWORD v27; // eax
  signed int v28; // eax
  PSID *v29; // rsi
  signed int v30; // eax
  void **v31; // rax
  signed int v32; // eax
  __int64 v33; // rdx
  signed int v34; // eax
  DWORD v35; // ebx
  size_t v36; // rax
  void *v37; // rax
  void *v38; // rdi
  __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // eax
  wchar_t *v42; // rbx
  __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  DWORD TokenInformationLength[2]; // [rsp+78h] [rbp-90h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall ***v49)(void *, GUID *, __int64 *); // [rsp+88h] [rbp-80h] BYREF
  void *v50; // [rsp+90h] [rbp-78h] BYREF
  LPMONIKER ppmk; // [rsp+98h] [rbp-70h] BYREF
  PSID *v52; // [rsp+A0h] [rbp-68h] BYREF
  DATA_BLOB pDataIn; // [rsp+A8h] [rbp-60h] BYREF
  DATA_BLOB pDataOut; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t *v55; // [rsp+C8h] [rbp-40h]
  __int64 v56; // [rsp+D0h] [rbp-38h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v56 = -2LL;
  v9 = a2;
  if ( !IsPPIEdition() )
  {
    v11 = RoInitialize(1LL);
    v12 = v11;
    LODWORD(v55) = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1054LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v11);
      RunningObjectTable = v12;
LABEL_25:
      if ( v12 >= 0 )
        RoUninitialize(v14, v13);
      return (unsigned int)RunningObjectTable;
    }
    v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    ForegroundWindow = GetForegroundWindow();
    v50 = 0LL;
    pprot = 0LL;
    ppmk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
      RunningObjectTable = CreateClassMoniker(&GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692, &ppmk);
      if ( RunningObjectTable >= 0 )
      {
        v49 = 0LL;
        v17 = pprot;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, void **))v17->GetObjectA)(
                               v17,
                               ppmk,
                               (void **)&v49);
        if ( RunningObjectTable >= 0 )
          RunningObjectTable = (**v49)(v49, &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2, (__int64 *)&v50);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
      }
    }
    if ( RunningObjectTable == -2147221021 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpVerb = (LPCWSTR)L"runas";
      pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      pExecInfo.fMask = 768;
      pExecInfo.lpParameters = (LPCWSTR)L"CorpDeviceAdminHelper";
      pExecInfo.hwnd = ForegroundWindow;
      if ( IsPPIEdition() )
      {
        pExecInfo.fMask = 1792;
        RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                               (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                               v18);
      }
      else
      {
        if ( ShellExecuteExW(&pExecInfo) )
          goto LABEL_16;
        LastError = GetLastError();
        RunningObjectTable = LastError;
        if ( LastError > 0 )
        {
          RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
          v9 = a2;
        }
      }
      if ( RunningObjectTable >= 0 )
      {
LABEL_16:
        v20 = 12000;
        while ( 1 )
        {
          --v20;
          v52 = 0LL;
          v21 = pprot;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
          RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, PSID **))v21->GetObjectA)(
                                 v21,
                                 ppmk,
                                 &v52);
          if ( RunningObjectTable >= 0 )
            break;
          Sleep(0xAu);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
          if ( !v20 )
            goto LABEL_21;
        }
        RunningObjectTable = (*(__int64 (__fastcall **)(PSID *, GUID *, void **))*v52)(
                               v52,
                               &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               &v50);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
    if ( RunningObjectTable >= 0 )
    {
      TokenInformationLength[0] = *((unsigned __int8 *)this + 320);
      RunningObjectTable = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, DWORD *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(*(_QWORD *)v50 + 24LL))(
                             v50,
                             v9,
                             *((_QWORD *)this + 50),
                             *((_QWORD *)this + 53),
                             *((_QWORD *)this + 63),
                             *((_QWORD *)this + 60),
                             *((_DWORD *)this + 118),
                             a6,
                             TokenInformationLength,
                             &a5,
                             a3,
                             a4,
                             a7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1056LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)RunningObjectTable);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    goto LABEL_25;
  }
  pprot = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&pprot,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken((PHANDLE)&pprot);
  v24 = CurrentUserToken;
  if ( CurrentUserToken >= 0 )
  {
    TokenInformationLength[0] = 0;
    GetTokenInformation(pprot, TokenUser, 0LL, 0, TokenInformationLength);
    v27 = TokenInformationLength[0];
    if ( !TokenInformationLength[0] )
    {
      v28 = GetLastError();
      v24 = v28;
      if ( v28 > 0 )
        v24 = (unsigned __int16)v28 | 0x80070000;
      if ( v24 < 0 )
      {
        v25 = (unsigned int)v24;
        v26 = 1073LL;
        goto LABEL_35;
      }
      v27 = TokenInformationLength[0];
    }
    v29 = (PSID *)operator new[](v27, (const struct std::nothrow_t *)&std::nothrow);
    v52 = v29;
    if ( !GetTokenInformation(pprot, TokenUser, v29, TokenInformationLength[0], TokenInformationLength) )
    {
      v30 = GetLastError();
      v24 = v30;
      if ( v30 > 0 )
        v24 = (unsigned __int16)v30 | 0x80070000;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1080LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v24);
LABEL_74:
        operator delete[](v29);
        goto LABEL_75;
      }
    }
    v49 = 0LL;
    v31 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>>::operator&((void **)&v49);
    if ( !ConvertSidToStringSidW(*v29, (LPWSTR *)v31) )
    {
      v32 = GetLastError();
      v24 = v32;
      if ( v32 > 0 )
        v24 = (unsigned __int16)v32 | 0x80070000;
      if ( v24 < 0 )
      {
        v33 = 1088LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v33,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v24);
LABEL_73:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v49);
        goto LABEL_74;
      }
    }
    pDataIn.cbData = 0;
    if ( a4 )
      pDataIn.pbData = a4;
    else
      pDataIn.pbData = (BYTE *)&pszDefault;
    if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
    {
      v34 = GetLastError();
      v24 = v34;
      if ( v34 > 0 )
        v24 = (unsigned __int16)v34 | 0x80070000;
      if ( v24 < 0 )
      {
        v33 = 1108LL;
        goto LABEL_55;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &ppmk,
      &pDataOut.pbData);
    v35 = (4 * pDataOut.cbData + 4) / 3 + 1;
    v36 = 2LL * v35;
    if ( !is_mul_ok(v35, 2uLL) )
      v36 = -1LL;
    v37 = operator new[](v36, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v37;
    v50 = v37;
    if ( !v37 )
    {
      v24 = -2147024882;
      v39 = 2147942414LL;
      v40 = 1119LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v39);
LABEL_72:
      operator delete[](v38);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppmk);
      goto LABEL_73;
    }
    v41 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v37, v35);
    v24 = v41;
    if ( v41 < 0 )
    {
      v39 = (unsigned int)v41;
      v40 = 1121LL;
      goto LABEL_62;
    }
    v42 = (wchar_t *)operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
    v55 = v42;
    if ( v42 )
    {
      v45 = StringCchPrintfW(
              v42,
              32769LL,
              L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
              a2,
              *((_QWORD *)this + 50),
              *((_QWORD *)this + 53),
              *((_QWORD *)this + 63),
              *((_QWORD *)this + 60),
              *((_DWORD *)this + 118),
              *((_BYTE *)this + 320) != 0,
              a5 != 0,
              a3,
              v38,
              v49);
      v24 = v45;
      if ( v45 >= 0 )
      {
        v46 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (__int64)v42);
        v24 = v46;
        if ( v46 >= 0 && (v46 & 0x1FFF0000) == 0x180000 )
        {
          *(_DWORD *)a7 = (unsigned __int16)v46;
          v24 = 0;
        }
        goto LABEL_71;
      }
      v43 = (unsigned int)v45;
      v44 = 1140LL;
    }
    else
    {
      v24 = -2147024882;
      v43 = 2147942414LL;
      v44 = 1124LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v43);
LABEL_71:
    operator delete[](v42);
    goto LABEL_72;
  }
  v25 = (unsigned int)CurrentUserToken;
  v26 = 1065LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v26,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v25);
LABEL_75:
  if ( (unsigned __int64)&pprot[-1].__vftable + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(pprot);
  return (unsigned int)v24;
}
