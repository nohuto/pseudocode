/*
 * XREFs of ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x1802402C8
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180003480 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 * Callees:
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x18000644C (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsIconResourcePath(const unsigned __int16 *a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned int v9; // edi
  const WCHAR *ExtensionW; // rbp
  bool v11; // al
  unsigned __int64 v12; // rdi
  HRESULT Instance; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-38h]
  LPWSTR pszIconFile; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  pszIconFile = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszIconFile,
    0LL);
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a1, v6, bIgnoreCase, (char **)&pszIconFile);
  v8 = pszIconFile;
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A3,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_15;
  }
  PathParseIconLocationW(pszIconFile);
  ExtensionW = PathFindExtensionW(v8);
  v11 = *a2;
  if ( !*a2 )
  {
    v12 = 0LL;
    do
    {
      if ( v12 >= 4 )
        break;
      v11 = CompareStringOrdinal(ExtensionW, -1, off_1805AAC60[v12++], -1, 1) == 2;
      *a2 = v11;
    }
    while ( !v11 );
    if ( !v11 && !IsSupportedImageFomatForExtractingIcons(v8) )
    {
      pszIconFile = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_ResourceManagerQueue,
                   0LL,
                   1u,
                   &GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b,
                   (LPVOID *)&pszIconFile);
      v9 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B3,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
          (const char *)(unsigned int)Instance);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pszIconFile);
        goto LABEL_15;
      }
      *a2 = (*(unsigned int (__fastcall **)(LPWSTR, WCHAR *))(*(_QWORD *)pszIconFile + 32LL))(pszIconFile, v8) != 0;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pszIconFile);
    }
  }
  v9 = 0;
LABEL_15:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
