/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802108C4
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180210BAC (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800629E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     WPP_SF_Sd @ 0x1801D0C4C (WPP_SF_Sd.c)
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180210568 (-_ValidateUri@@YAJPEAUIUri@@@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x18021062C (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1802375EC (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18023BA30 (_alloca_probe.c)
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(const WCHAR *a1, const WCHAR *a2, unsigned __int16 **a3)
{
  const unsigned __int16 **v5; // rdi
  LONG v7; // eax
  int Uri; // ebx
  LONG PackageInfo; // eax
  IMalloc *v10; // rcx
  int v11; // eax
  LONG v12; // eax
  int v13; // eax
  UINT32 *count; // [rsp+20h] [rbp-E0h]
  int counta; // [rsp+20h] [rbp-E0h]
  UINT32 bufferLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 pcchResult; // [rsp+48h] [rbp-B8h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+50h] [rbp-B0h] BYREF
  BYTE *buffer; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszResult[2048]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  buffer = 0LL;
  v7 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  Uri = (unsigned __int16)v7 | 0x80070000;
  if ( v7 <= 0 )
    Uri = v7;
  if ( Uri < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    {
      counta = Uri;
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xDu,
        &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
        a1,
        counta);
    }
  }
  else
  {
    bufferLength[0] = 0;
    pcchResult = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0, bufferLength, 0LL, &pcchResult);
    Uri = (unsigned __int16)PackageInfo | 0x80070000;
    if ( PackageInfo <= 0 )
      Uri = PackageInfo;
    if ( Uri == -2147024774 )
    {
      v11 = CTCoAllocPolicy::Alloc(v10, 1, bufferLength[0], (void **)&buffer);
      v5 = (const unsigned __int16 **)buffer;
      Uri = v11;
      if ( v11 >= 0 )
      {
        v12 = GetPackageInfo(packageInfoReference, 0, bufferLength, buffer, &pcchResult);
        Uri = (unsigned __int16)v12 | 0x80070000;
        if ( v12 <= 0 )
          Uri = v12;
        if ( Uri >= 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          {
            LODWORD(count) = Uri;
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0xCu,
              &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
              a1,
              count);
          }
        }
        else
        {
          CoTaskMemFree_0(v5);
          v5 = 0LL;
        }
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  if ( Uri >= 0 )
  {
    *(_QWORD *)bufferLength = 0LL;
    Uri = CoInternetCombineUrl(L"ms-appx:///", a2, 0x8000000u, pszResult, 0x800u, &pcchResult, 0);
    if ( Uri >= 0 )
      Uri = CreateUri(pszResult, 0x4000u, 0LL, (IUri **)bufferLength);
    if ( Uri < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x13u, &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids, Uri);
    }
    else
    {
      v13 = _ValidateUri(*(struct IUri **)bufferLength);
      Uri = v13;
      if ( v13 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids, v13);
      }
      else
      {
        Uri = _AppxUriToResourceUri(*(struct IUri **)bufferLength, v5[6], (unsigned __int16 **)&packageInfoReference);
        if ( Uri >= 0 )
        {
          Uri = CoAllocString((IMalloc *)packageInfoReference, a3);
          SysFreeString((BSTR)packageInfoReference);
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)bufferLength + 16LL))(*(_QWORD *)bufferLength);
    }
    CoTaskMemFree_0(v5);
  }
  return (unsigned int)Uri;
}
