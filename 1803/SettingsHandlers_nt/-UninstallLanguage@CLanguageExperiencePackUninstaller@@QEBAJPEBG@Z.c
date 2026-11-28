/*
 * XREFs of ?UninstallLanguage@CLanguageExperiencePackUninstaller@@QEBAJPEBG@Z @ 0x180055098
 * Callers:
 *     wil::ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___ @ 0x18004D0AC (wil--ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@U?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180054C14 (--$WaitForCompletion@U-$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deploym.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CLanguageExperiencePackUninstaller::UninstallLanguage(
        CLanguageExperiencePackUninstaller *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // edx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v32; // [rsp+90h] [rbp+20h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+38h] BYREF

  v30[1] = -2LL;
  v30[0] = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(CLanguageExperiencePackUninstaller *, const unsigned __int16 *, HSTRING *))this)(
         this,
         a2,
         &v28);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 44LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackuninstaller.cpp",
      (const char *)(unsigned int)v3,
      v23);
    goto LABEL_23;
  }
  v3 = (*(__int64 (__fastcall **)(CLanguageExperiencePackUninstaller *, __int64 *))(*(_QWORD *)this + 8LL))(this, v30);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 45LL;
    goto LABEL_7;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v30[0] + 160LL))(
         v30[0],
         0LL,
         v28,
         &v29);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 46LL;
    goto LABEL_7;
  }
  v34 = 0LL;
  v6 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v34);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 56LL))(v34, &v32);
    v4 = v7;
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        if ( !v32 )
        {
          v4 = 0;
          goto LABEL_22;
        }
        v26 = 0LL;
        v25 = 0LL;
        string = 0LL;
        v9 = v34;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v26);
        v4 = v10;
        if ( v10 < 0 )
          break;
        v11 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v25);
        v4 = v10;
        if ( v10 < 0 )
        {
          v22 = 61LL;
          goto LABEL_32;
        }
        v12 = v25;
        WindowsDeleteString(string);
        string = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 96LL))(v12, &string);
        v4 = v10;
        if ( v10 < 0 )
        {
          v22 = 62LL;
          goto LABEL_32;
        }
        v24 = 0LL;
        v13 = v30[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        (*(void (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, string, &v24);
        v27 = 0LL;
        v14 = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>>(
               v14,
               v15,
               v16);
        if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 80LL))(v14, &v27), v4 < 0) )
        {
          v20 = (unsigned int)v4;
          v21 = 70LL;
          goto LABEL_28;
        }
        v17 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 64LL))(v34, &v32);
        v4 = v17;
        if ( v17 < 0 )
        {
          v20 = (unsigned int)v17;
          v21 = 72LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackuninstaller.cpp",
            (const char *)v20,
            v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          goto LABEL_33;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      }
      v22 = 60LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackuninstaller.cpp",
        (const char *)(unsigned int)v10,
        v23);
LABEL_33:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_22;
    }
    v8 = 52LL;
  }
  else
  {
    v8 = 51LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackuninstaller.cpp",
    (const char *)(unsigned int)v7,
    v23);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_23:
  WindowsDeleteString(v28);
  v28 = 0LL;
  v18 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
  return (unsigned int)v4;
}
