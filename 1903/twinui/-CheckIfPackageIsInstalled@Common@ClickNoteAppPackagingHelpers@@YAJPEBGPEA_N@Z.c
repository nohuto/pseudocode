/*
 * XREFs of ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z @ 0x18036F4FC
 * Callers:
 *     _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C0644 (_lambda_b9a4c4137425b977a53e6216e3fb1690_--operator().c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(
        const wchar_t *pfn,
        bool *isInstalled)
{
  LONG PackagesByPackageFamily; // eax
  HRESULT v5; // ebx
  unsigned int count; // [rsp+40h] [rbp-128h] BYREF
  unsigned int packageFullNameBufferLength; // [rsp+44h] [rbp-124h] BYREF
  wchar_t *packageFullName; // [rsp+48h] [rbp-120h] BYREF
  wchar_t packageFullNameBuffer[128]; // [rsp+50h] [rbp-118h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  *isInstalled = 1;
  memset_0(packageFullNameBuffer, 0, sizeof(packageFullNameBuffer));
  packageFullName = 0LL;
  packageFullNameBufferLength = 128;
  count = 1;
  PackagesByPackageFamily = FindPackagesByPackageFamily(
                              pfn,
                              0x20010u,
                              &count,
                              &packageFullName,
                              &packageFullNameBufferLength,
                              packageFullNameBuffer,
                              0LL);
  v5 = PackagesByPackageFamily;
  if ( PackagesByPackageFamily > 0 )
    v5 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
  if ( v5 >= 0 )
  {
    *isInstalled = count != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x84u,
      "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v5);
    return (unsigned int)v5;
  }
}
