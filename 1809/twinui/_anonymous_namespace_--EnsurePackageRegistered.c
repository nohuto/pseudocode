/*
 * XREFs of _anonymous_namespace_::EnsurePackageRegistered @ 0x18034BD14
 * Callers:
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x18034BF70 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18034C06C (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016EC1C (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18034CDC4 (_anonymous_namespace_--PackageFullNameFromPackageFamilyName.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x18034E264 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::EnsurePackageRegistered(const WCHAR *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int PackageStatusForUser; // eax
  int v5; // eax
  unsigned int v6; // r8d
  int v7; // eax
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h] BYREF
  __int64 v17; // [rsp+48h] [rbp-19h] BYREF
  __int64 v18; // [rsp+50h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-9h]
  const WCHAR *v20[2]; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+88h] [rbp+27h]
  _BYTE v23[24]; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+A8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20[1] = (const WCHAR *)-2LL;
  v20[0] = a1;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v2 = anonymous_namespace_::PackageFullNameFromPackageFamilyName(a1, &v17);
  v3 = v2;
  if ( v2 == -2144927148 )
  {
LABEL_7:
    v16 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Management.Deployment.Internal.PackageManagerInternal",
      0x3Eu,
      0x3Du);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
           v22,
           &v16);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x85,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v5);
LABEL_16:
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_21;
    }
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, v20, v6);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 264LL))(v16, v24, &v15);
    v3 = v7;
    if ( v7 < 0 )
    {
      v11 = 139LL;
      goto LABEL_14;
    }
    v7 = Windows::Management::Deployment::WaitForDeploymentOperation(v8, v15, v9, v10);
    v3 = v7;
    if ( v7 < 0 )
    {
      v11 = 140LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
      v24 = 0LL;
      v12 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_16;
    }
    v24 = 0LL;
    v13 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_20:
    v3 = 0;
    goto LABEL_21;
  }
  if ( v2 >= 0 )
  {
    LODWORD(v15) = 0;
    PackageStatusForUser = GetPackageStatusForUser(0LL, v17, &v15);
    if ( PackageStatusForUser != 1168 )
    {
      if ( PackageStatusForUser )
      {
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x7E,
               (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
               (const char *)PackageStatusForUser);
        goto LABEL_21;
      }
      if ( (v15 & 0x800) == 0 )
        goto LABEL_20;
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x72,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return v3;
}
