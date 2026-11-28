/*
 * XREFs of ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z @ 0x18034E9C8
 * Callers:
 *     _lambda_7f3181f1b5dd65be8a4a89db74e19a3f_::operator() @ 0x18034E6F0 (_lambda_7f3181f1b5dd65be8a4a89db74e19a3f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(
        PCWSTR packageFamilyName,
        unsigned __int16 *a2,
        bool *a3)
{
  LONG PackagesByPackageFamily; // eax
  unsigned int v6; // ebx
  UINT32 count; // [rsp+40h] [rbp-128h] BYREF
  UINT32 bufferLength; // [rsp+44h] [rbp-124h] BYREF
  PWSTR packageFullNames; // [rsp+48h] [rbp-120h] BYREF
  WCHAR buffer[128]; // [rsp+50h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  *(_BYTE *)a2 = 1;
  memset_0(buffer, 0, sizeof(buffer));
  packageFullNames = 0LL;
  bufferLength = 128;
  count = 1;
  PackagesByPackageFamily = FindPackagesByPackageFamily(
                              packageFamilyName,
                              0x20010u,
                              &count,
                              &packageFullNames,
                              &bufferLength,
                              buffer,
                              0LL);
  v6 = PackagesByPackageFamily;
  if ( PackagesByPackageFamily > 0 )
    v6 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
  {
    *(_BYTE *)a2 = count != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)v6);
    return v6;
  }
}
