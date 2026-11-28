/*
 * XREFs of ?GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18004EE90
 * Callers:
 *     _lambda_ec415a2f765dff34796d36b02ca9083b_::_lambda_invoker_cdecl_ @ 0x18004CC70 (_lambda_ec415a2f765dff34796d36b02ca9083b_--_lambda_invoker_cdecl_.c)
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@@Z @ 0x18004F540 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCLanguageExperiencePackData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18005454C (-Release@-$CTSmartObj@PEAVCLanguageExperiencePackData@@V-$CTSmartPtr_PolicyComplete@VCTContainer.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x180096F78 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4690 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800A65FC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AF5A0 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800B1314 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$Make@VCLPInstallProgressHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x18015EDC0 (--$Make@VCLPInstallProgressHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLPInstallProgress.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CLanguageLogicSingleton::GetLanguagePackInstaller(
        CLanguageLogicSingleton *this,
        struct ILanguagePackInstaller **a2)
{
  __int64 v4; // rbx
  Windows::Internal::GitPtr *v5; // rax
  int RunningObjectTable; // edi
  HWND ForegroundWindow; // rsi
  LPRUNNINGOBJECTTABLE v8; // rbx
  struct _SHELLEXECUTEINFOW *v9; // rdx
  signed int LastError; // eax
  int v11; // esi
  LPRUNNINGOBJECTTABLE v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rsi
  int v18; // eax
  int v20; // [rsp+20h] [rbp-89h]
  __int64 (__fastcall ***v21)(_QWORD, GUID *, Windows::Internal::GitPtr **); // [rsp+30h] [rbp-79h] BYREF
  char v22[8]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v23; // [rsp+40h] [rbp-69h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  Windows::Internal::GitPtr *v26; // [rsp+110h] [rbp+67h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, Windows::Internal::GitPtr **); // [rsp+118h] [rbp+6Fh] BYREF
  LPMONIKER ppmk; // [rsp+120h] [rbp+77h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+128h] [rbp+7Fh] BYREF

  v23 = -2LL;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 216, v22);
  v4 = *((_QWORD *)this + 26);
  if ( !v4 )
  {
    v5 = (Windows::Internal::GitPtr *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v5;
    v4 = v5 ? Windows::Internal::GitPtr::GitPtr(v5) : 0LL;
    CTSmartObj<CLanguageExperiencePackData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 208);
    *((_QWORD *)this + 26) = v4;
    if ( !v4 )
    {
      RunningObjectTable = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D9,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
        (const char *)0x8007000ELL,
        v20);
      goto LABEL_47;
    }
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4) )
  {
    if ( !CLanguageSettings::s_fIsAdminAccount )
    {
      RunningObjectTable = -2147024846;
      goto LABEL_47;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    ForegroundWindow = GetForegroundWindow();
    v26 = 0LL;
    pprot = 0LL;
    ppmk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
      RunningObjectTable = CreateClassMoniker(&GUID_57360832_5f9b_4190_8467_000d2d510212, &ppmk);
      if ( RunningObjectTable >= 0 )
      {
        v21 = 0LL;
        v8 = pprot;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, _QWORD))v8->GetObjectA)(
                               v8,
                               ppmk,
                               &v21);
        if ( RunningObjectTable >= 0 )
          RunningObjectTable = (**v21)(v21, &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea, &v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
    }
    if ( RunningObjectTable != -2147221021 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
      if ( RunningObjectTable < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E3,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
          (const char *)(unsigned int)RunningObjectTable,
          v20);
LABEL_45:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_47;
      }
      Microsoft::WRL::Details::Make<CLPInstallProgressHandler,>(&v27);
      v13 = (__int64)v27;
      if ( !v27 )
      {
        RunningObjectTable = -2147024882;
        v14 = 998LL;
LABEL_42:
        v16 = (unsigned int)RunningObjectTable;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
          (const char *)v16,
          v20);
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        goto LABEL_45;
      }
      v15 = (*(__int64 (__fastcall **)(Windows::Internal::GitPtr *, _QWORD, char *))(*(_QWORD *)v26 + 40LL))(
              v26,
              v27,
              (char *)this + 256);
      RunningObjectTable = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v14 = 1000LL;
        goto LABEL_43;
      }
      v17 = *((_QWORD *)this + 26);
      RunningObjectTable = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v17);
      if ( RunningObjectTable >= 0 )
      {
        if ( v26 )
        {
          RunningObjectTable = *(_DWORD *)(v17 + 12);
          if ( RunningObjectTable < 0 )
            goto LABEL_41;
          RunningObjectTable = (*(__int64 (__fastcall **)(__int64, Windows::Internal::GitPtr *, GUID *, __int64))(*(_QWORD *)qword_180471160 + 24LL))(
                                 qword_180471160,
                                 v26,
                                 &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                                 v17 + 8);
        }
        if ( RunningObjectTable >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          goto LABEL_39;
        }
      }
LABEL_41:
      v14 = 1001LL;
      goto LABEL_42;
    }
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = (LPCWSTR)L"runas";
    pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    pExecInfo.fMask = 768;
    pExecInfo.lpParameters = (LPCWSTR)L"LanguagePackInstaller";
    pExecInfo.hwnd = ForegroundWindow;
    if ( IsPPIEdition() )
    {
      pExecInfo.fMask = 1792;
      RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                             (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                             v9);
    }
    else
    {
      if ( ShellExecuteExW(&pExecInfo) )
      {
LABEL_22:
        v11 = 12000;
        while ( 1 )
        {
          --v11;
          v27 = 0LL;
          v12 = pprot;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, _QWORD))v12->GetObjectA)(
                                 v12,
                                 ppmk,
                                 &v27);
          if ( RunningObjectTable >= 0 )
            break;
          Sleep(0xAu);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          if ( !v11 )
            goto LABEL_27;
        }
        RunningObjectTable = (**v27)(v27, &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea, &v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_27;
      }
      LastError = GetLastError();
      RunningObjectTable = LastError;
      if ( LastError > 0 )
        RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
    }
    if ( RunningObjectTable < 0 )
      goto LABEL_27;
    goto LABEL_22;
  }
LABEL_39:
  v18 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
          *((_QWORD *)this + 26),
          &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
          a2);
  RunningObjectTable = v18;
  if ( v18 >= 0 )
    RunningObjectTable = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EC,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)v18,
      v20);
LABEL_47:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v22);
  return (unsigned int)RunningObjectTable;
}
