/*
 * XREFs of ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800BD53C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800BCF88 (--$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA-AV.c)
 *     ??$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageFamilyStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800BD20C (--$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YA-AV-$co.c)
 *     ??$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800BD314 (--$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     ?IsServiceRunning@DesktopAppXActivator@@AEAA_NPEBG@Z @ 0x1800BDC14 (-IsServiceRunning@DesktopAppXActivator@@AEAA_NPEBG@Z.c)
 *     ?end@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA?AVvector_iterator@12@XZ @ 0x1800BDD80 (-end@-$vector_range@U-$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Fo.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014FDC4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801917A8 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked(
        DesktopAppXActivator *this,
        const WCHAR *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // r8d
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  DesktopAppXActivator *v10; // rcx
  unsigned int v11; // r8d
  const WCHAR *v12; // rbx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  int i; // eax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rbx
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  PCWSTR StringRawBuffer; // rax
  unsigned int PackageStatus; // eax
  __int64 v29; // rdx
  unsigned int v30; // r8d
  wil::details::in1diag3 *v31; // rcx
  int UserContext; // eax
  unsigned int v33; // r8d
  wil::details::in1diag3 *v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rdx
  int v37; // eax
  int v38; // r8d
  int v39; // r9d
  wil::details::in1diag3 *v40; // rcx
  int v41; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rcx
  const char *v44; // r9
  unsigned int v45; // [rsp+20h] [rbp-D8h]
  int v46; // [rsp+20h] [rbp-D8h]
  int v47; // [rsp+20h] [rbp-D8h]
  _BYTE v48[8]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+48h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-A8h] BYREF
  int v51; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+60h] [rbp-98h] BYREF
  __int64 v53; // [rsp+68h] [rbp-90h] BYREF
  const WCHAR *v54; // [rsp+70h] [rbp-88h] BYREF
  __int64 v55; // [rsp+78h] [rbp-80h]
  unsigned int v56; // [rsp+80h] [rbp-78h]
  __int64 v57; // [rsp+88h] [rbp-70h] BYREF
  __int64 v58; // [rsp+90h] [rbp-68h] BYREF
  __int64 v59; // [rsp+98h] [rbp-60h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-58h] BYREF
  const wchar_t *v61; // [rsp+A8h] [rbp-50h] BYREF
  _QWORD v62[2]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v63[8]; // [rsp+C0h] [rbp-38h] BYREF
  int v64; // [rsp+C8h] [rbp-30h]
  __int64 v65; // [rsp+D0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v62[1] = -2LL;
  try
  {
    v54 = a2;
    wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageStatics>((const WCHAR *)&v60, (__int64)a2, a3);
    v52 = 0LL;
    v3 = v60;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v63, &v54, v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 176LL))(v3, *(_QWORD *)(v5 + 24), &v52);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x148,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v6,
        v45);
    }
    else
    {
      v48[0] = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v52 + 416LL))(v52, v48);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
        if ( !v48[0]
          || DesktopAppXActivator::IsServiceRunning(retaddr, L"GamingServices")
          && DesktopAppXActivator::IsServiceRunning(v10, L"GamingServicesNet") )
        {
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          if ( v60 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          return;
        }
        v61 = L"Microsoft.GamingServices_8wekyb3d8bbwe";
        wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageFamilyStatics>(
          (const WCHAR *)&v54,
          v9,
          v11);
        v59 = 0LL;
        v12 = v54;
        v14 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)v63,
                            (const WCHAR **)&v61,
                            v13)
                        + 24);
        v15 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v12 + 128LL))(v12, v14, &v59);
        v16 = retaddr;
        if ( v15 >= 0 )
        {
          v58 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v60 + 208LL))(v60, v59, &v58);
          v18 = retaddr;
          if ( v17 >= 0 )
          {
            string = 0LL;
            v53 = v58;
            v55 = v58;
            v56 = 0;
            v57 = 0LL;
            wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::end(
              &v53,
              v63);
            for ( i = v56; ; i = ++v56 )
            {
              if ( i == v64 )
                goto LABEL_17;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
              v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v55 + 48LL))(v55, v56, &v57);
              v21 = retaddr;
              if ( v20 < 0 )
                goto LABEL_34;
              v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v57 + 208LL))(v57, &v49);
              v23 = retaddr;
              if ( v22 < 0 )
                goto LABEL_35;
              if ( (_DWORD)v49 == 1 )
                break;
            }
            v24 = v57;
            WindowsDeleteString(string);
            string = 0LL;
            v25 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 176LL))(v24, &string);
            v26 = retaddr;
            if ( v25 >= 0 )
            {
LABEL_17:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
              v51 = 0;
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              PackageStatus = GetPackageStatus(StringRawBuffer, &v51);
              v31 = retaddr;
              if ( !PackageStatus )
              {
                if ( (v51 & 0x400000) == 0 )
                {
LABEL_26:
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
                  if ( v54 )
                    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v54 + 16LL))(v54);
                  goto LABEL_28;
                }
                wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(
                  (__int64)&v53,
                  v29,
                  v30);
                v49 = 0LL;
                v62[0] = 0LL;
                UserContext = UMgrQueryUserContext(0LL, v62);
                v34 = retaddr;
                if ( UserContext >= 0 )
                {
                  v35 = v53;
                  v36 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                      (__int64)v63,
                                      (const WCHAR **)&v61,
                                      v33)
                                  + 24);
                  v46 = 3;
                  v37 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 392LL))(
                          v35,
                          v36,
                          v62[0],
                          0LL);
                  v40 = retaddr;
                  if ( v37 >= 0 )
                  {
                    v41 = Windows::Management::Deployment::WaitForDeploymentOperation(
                            (_DWORD)retaddr,
                            v49,
                            v38,
                            v39,
                            3LL);
                    v42 = retaddr;
                    if ( v41 >= 0 )
                    {
                      v43 = v49;
                      if ( v49 )
                      {
                        v49 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                      }
                      if ( v53 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
                      goto LABEL_26;
                    }
LABEL_40:
                    wil::details::in1diag3::Throw_Hr(
                      v42,
                      (void *)0x17C,
                      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
                      (const char *)(unsigned int)v41,
                      v47);
                    JUMPOUT(0x1800BDAC1LL);
                  }
LABEL_39:
                  wil::details::in1diag3::Throw_Hr(
                    v40,
                    (void *)0x17A,
                    (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
                    (const char *)(unsigned int)v37,
                    v46);
                  goto LABEL_40;
                }
LABEL_38:
                wil::details::in1diag3::Throw_Hr(
                  v34,
                  (void *)0x171,
                  (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
                  (const char *)(unsigned int)UserContext,
                  v45);
                goto LABEL_39;
              }
LABEL_37:
              wil::details::in1diag3::Throw_Win32(
                v31,
                (void *)0x16A,
                (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
                (const char *)PackageStatus,
                v45);
              goto LABEL_38;
            }
LABEL_36:
            wil::details::in1diag3::Throw_Hr(
              v26,
              (void *)0x162,
              (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
              (const char *)(unsigned int)v25,
              v45);
            goto LABEL_37;
          }
LABEL_33:
          wil::details::in1diag3::Throw_Hr(
            v18,
            (void *)0x157,
            (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
            (const char *)(unsigned int)v17,
            v45);
LABEL_34:
          wil::details::in1diag3::Throw_Hr(
            v21,
            (void *)0x152D,
            (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
            (const char *)(unsigned int)v20,
            v45);
LABEL_35:
          wil::details::in1diag3::Throw_Hr(
            v23,
            (void *)0x15D,
            (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
            (const char *)(unsigned int)v22,
            v45);
          goto LABEL_36;
        }
LABEL_32:
        wil::details::in1diag3::Throw_Hr(
          v16,
          (void *)0x155,
          (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
          (const char *)(unsigned int)v15,
          v45);
        goto LABEL_33;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x14A,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v7,
      v45);
    goto LABEL_32;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x180,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v44);
  }
}
