/*
 * XREFs of _anonymous_namespace_::EnsurePackageRegistered @ 0x18033ECD8
 * Callers:
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x18033EF38 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18033F034 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180042740 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180170974 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x180171DE0 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 *     _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18033FE6C (_anonymous_namespace_--PackageFullNameFromPackageFamilyName.c)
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
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  __int64 v16; // [rsp+48h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-11h]
  __int64 v18; // [rsp+58h] [rbp-9h]
  const WCHAR *v19[2]; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h]
  HSTRING_HEADER v22; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+A8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19[1] = (const WCHAR *)-2LL;
  v19[0] = a1;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  v2 = anonymous_namespace_::PackageFullNameFromPackageFamilyName(a1, &v16);
  v3 = v2;
  if ( v2 == -2144927148 )
  {
LABEL_7:
    v15 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Management.Deployment.Internal.PackageManagerInternal",
      0x3Eu,
      0x3Du);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
           v21,
           &v15);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v5);
LABEL_16:
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_21;
    }
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, v19, v6);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 296LL))(v15, v23, &v14);
    v3 = v7;
    if ( v7 < 0 )
    {
      v10 = 154LL;
      goto LABEL_14;
    }
    v7 = Windows::Management::Deployment::WaitForDeploymentOperation(v8, v14, v9);
    v3 = v7;
    if ( v7 < 0 )
    {
      v10 = 155LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
      v23 = 0LL;
      v11 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      goto LABEL_16;
    }
    v23 = 0LL;
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_20:
    v3 = 0;
    goto LABEL_21;
  }
  if ( v2 >= 0 )
  {
    LODWORD(v14) = 0;
    PackageStatusForUser = GetPackageStatusForUser(0LL, v16, &v14);
    if ( PackageStatusForUser != 1168 )
    {
      if ( PackageStatusForUser )
      {
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x8D,
               (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
               (const char *)PackageStatusForUser);
        goto LABEL_21;
      }
      if ( (v14 & 0x800) == 0 )
        goto LABEL_20;
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x81,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return v3;
}
