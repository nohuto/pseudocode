/*
 * XREFs of ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z @ 0x1802ED12C
 * Callers:
 *     _lambda_4836fff0eb1db5c6ba782e67f8cc7457_::operator() @ 0x1802ECE80 (_lambda_4836fff0eb1db5c6ba782e67f8cc7457_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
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
                              0x10u,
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
      128LL,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)v6);
    return v6;
  }
}
