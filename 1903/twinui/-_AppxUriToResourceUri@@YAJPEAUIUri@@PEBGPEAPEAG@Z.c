/*
 * XREFs of ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180437F74
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180438700 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18011C0A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 */

__int64 __fastcall _AppxUriToResourceUri(IUri *sourceIUri, const wchar_t *pszPackageIdName, wchar_t **pbstrResourceUri)
{
  int v5; // ebx
  void *v6; // rcx
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  IUri *v9; // rdi
  _QWORD *v10; // rcx
  unsigned __int16 v11; // dx
  IUriBuilderFactory *pUriBuilderFactory; // [rsp+30h] [rbp-10h] BYREF
  const wchar_t *pszSourceUriPath; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cchSourceUriPath; // [rsp+60h] [rbp+20h] BYREF
  IUriBuilder *pUriBuilder; // [rsp+70h] [rbp+30h] BYREF
  IUri *pResourceUri; // [rsp+78h] [rbp+38h] BYREF

  *pbstrResourceUri = 0LL;
  v5 = sourceIUri->QueryInterface(sourceIUri, &GUID_e982ce48_0b96_440c_bc37_0c869b27a29e, (void **)&pUriBuilderFactory);
  if ( v5 >= 0 )
  {
    v5 = pUriBuilderFactory->CreateInitializedIUriBuilder(pUriBuilderFactory, 0, 0LL, &pUriBuilder);
    if ( v5 < 0 )
    {
LABEL_27:
      pUriBuilderFactory->Release(pUriBuilderFactory);
      return (unsigned int)v5;
    }
    v5 = pUriBuilder->SetSchemeName(pUriBuilder, pszResourceUrlScheme);
    if ( v5 >= 0 )
    {
      v5 = pUriBuilder->SetHost(pUriBuilder, pszPackageIdName);
      if ( v5 < 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_26;
        v11 = 17;
        goto LABEL_25;
      }
      v5 = pUriBuilder->GetPath(pUriBuilder, &cchSourceUriPath, &pszSourceUriPath);
      if ( v5 >= 0 )
      {
        v7 = cchSourceUriPath;
        v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1, cchSourceUriPath + 6LL, (wchar_t **)&pResourceUri);
        if ( v5 >= 0 )
        {
          v8 = v7 + 6;
          v9 = pResourceUri;
          v5 = StringCchPrintfW(
                 (wchar_t *)pResourceUri,
                 v8,
                 (wchar_t *)L"%s%s",
                 pszResourceUrlPathPrefix,
                 pszSourceUriPath);
          if ( v5 >= 0 )
          {
            v5 = pUriBuilder->SetPath(pUriBuilder, (const wchar_t *)v9);
            if ( v5 >= 0 )
            {
              v5 = pUriBuilder->CreateUriSimple(pUriBuilder, 0, 0LL, &pResourceUri);
              if ( v5 < 0 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xFu,
                    WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
                    v5);
              }
              else
              {
                v5 = pResourceUri->GetAbsoluteUri(pResourceUri, pbstrResourceUri);
                if ( v5 < 0
                  && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xEu,
                    WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
                    v5);
                }
                pResourceUri->Release(pResourceUri);
              }
            }
          }
          CoTaskMemFree_0(v9);
        }
        goto LABEL_26;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v11 = 16;
LABEL_25:
        WPP_SF_d(v10[2], v11, WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids, v5);
      }
    }
LABEL_26:
    pUriBuilder->Release(pUriBuilder);
    goto LABEL_27;
  }
  return (unsigned int)v5;
}
