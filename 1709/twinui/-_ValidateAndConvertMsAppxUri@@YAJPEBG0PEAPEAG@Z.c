/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180496C6C
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180495240 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180496548 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x1804967BC (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x180496910 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180496D98 (-_ValidateUri@@YAJPEAUIUri@@@Z.c)
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(
        const wchar_t *pszPackageFullName,
        const wchar_t *pszAppxUri,
        wchar_t **ppszFileUri)
{
  int PackageInfo; // ebx
  int v6; // eax
  const wchar_t **v7; // rdi
  unsigned int v8; // edx
  void *v9; // rcx
  unsigned __int64 v10; // r9
  unsigned __int64 v12; // [rsp+20h] [rbp-28h]
  IUri *pUriUnprocessed; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *bstrUri; // [rsp+68h] [rbp+20h] BYREF

  *ppszFileUri = 0LL;
  PackageInfo = _CreatePackageInfo(pszPackageFullName, (unsigned __int8 **)&bstrUri);
  if ( PackageInfo >= 0 )
  {
    v6 = _CreateUri(pszAppxUri, &pUriUnprocessed);
    v7 = (const wchar_t **)bstrUri;
    PackageInfo = v6;
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, WPP_ee9e363e44683b36ce1db16b74f47885_Traceguids, v6);
    }
    else
    {
      PackageInfo = _ValidateUri(pUriUnprocessed);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            WPP_ee9e363e44683b36ce1db16b74f47885_Traceguids,
            PackageInfo);
      }
      else
      {
        PackageInfo = _AppxUriToResourceUri(pUriUnprocessed, v7[6], &bstrUri);
        if ( PackageInfo >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( bstrUri[v10] );
          PackageInfo = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, bstrUri, v10, v12, ppszFileUri);
          SysFreeString(bstrUri);
        }
      }
      pUriUnprocessed->Release(pUriUnprocessed);
    }
    CoTaskMemFree_0(v7);
  }
  return (unsigned int)PackageInfo;
}
