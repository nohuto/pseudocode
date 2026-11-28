/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F4C30
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803F6598 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18024DA30 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1803F4414 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _lambda_42f6b374ed133d7c28245ae2e9b30f6b_::operator() @ 0x1803F4648 (_lambda_42f6b374ed133d7c28245ae2e9b30f6b_--operator().c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803F4740 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x1803F6AF4 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F6EC0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F6F20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ?GetInfoFor32BitHBITMAP@@YAJPEAUHBITMAP__@@PEAH1PEAPEAUtagRGBQUAD@@1@Z @ 0x18042145C (-GetInfoFor32BitHBITMAP@@YAJPEAUHBITMAP__@@PEAH1PEAPEAUtagRGBQUAD@@1@Z.c)
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18042165C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180421794 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        char a5,
        const WCHAR *a6,
        const struct ImmersiveIcons::IconData2 *a7,
        struct tagSIZE *a8)
{
  struct tagSIZE *v8; // r15
  LONG cx; // r12d
  LONG v10; // ebx
  const WCHAR *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // r8
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rdx
  const struct _GUID *v18; // rcx
  int ThreadThumbnailCache; // eax
  struct tagSIZE *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // edi
  HBITMAP v24; // rdx
  bool v25; // r8
  bool v26; // al
  bool NthMostDominantColorFromBits; // di
  HGDIOBJ v28; // rcx
  HBITMAP v29; // rax
  HGDIOBJ v30; // rcx
  HGDIOBJ v31; // rbx
  __int64 v32; // r9
  HBITMAP v33; // rax
  HGDIOBJ v34; // rcx
  HBITMAP v35; // rbx
  DWORD SysColor; // eax
  HGDIOBJ v37; // rcx
  unsigned int v39; // [rsp+28h] [rbp-69h]
  bool v40; // [rsp+30h] [rbp-61h]
  bool v41; // [rsp+38h] [rbp-59h]
  HGDIOBJ ho; // [rsp+48h] [rbp-49h] BYREF
  void *v43; // [rsp+50h] [rbp-41h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-39h] BYREF
  void *ppv; // [rsp+60h] [rbp-31h] BYREF
  int v46; // [rsp+68h] [rbp-29h] BYREF
  int v47; // [rsp+6Ch] [rbp-25h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-19h] BYREF
  __int64 *v50[9]; // [rsp+80h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+3Fh]
  ImmersiveIcons *v52; // [rsp+D8h] [rbp+47h] BYREF
  struct tagSIZE v53; // [rsp+E0h] [rbp+4Fh] BYREF
  struct tagSIZE v54; // [rsp+E8h] [rbp+57h] BYREF

  v54 = a3;
  v53 = a2;
  v52 = this;
  v8 = a8;
  cx = a4.cx;
  ppv = 0LL;
  v10 = a3.cx;
  pbc = 0LL;
  *a8 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService();
  v11 = a6;
  if ( *PathFindExtensionW(a6 + 6)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc),
        v15 = _CreatePropertyBagBindCtx<unsigned short const *>(v13, v12, v14, &pbc),
        v16 = v15,
        v15 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v15 = SHCreateItemFromParsingName(v11 + 6, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 357LL;
      goto LABEL_6;
    }
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    ThreadThumbnailCache = GetThreadThumbnailCache(v18, &v43);
    v16 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x168,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      goto LABEL_46;
    }
    v20 = &v54;
    if ( *(_DWORD *)v11 != 1 )
      v20 = &v53;
    a8 = (struct tagSIZE *)*v20;
    v50[0] = (__int64 *)&v43;
    v50[1] = (__int64 *)&ppv;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
    v21 = lambda_42f6b374ed133d7c28245ae2e9b30f6b_::operator()(v50, (unsigned int)a8, (__int64)&a7, (__int64)&ho);
    v16 = v21;
    if ( v21 < 0 )
    {
      v22 = 376LL;
LABEL_41:
      v32 = (unsigned int)v21;
      goto LABEL_42;
    }
    v23 = *(_DWORD *)v11;
    wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsageToService();
    v26 = v23 != 2;
    if ( *(_DWORD *)v11 == 3 )
    {
      if ( (int)GetInfoFor32BitHBITMAP((HBITMAP)ho, &v47, &v46, (struct tagRGBQUAD **)&pv, (int *)&a8) >= 0 )
      {
        NthMostDominantColorFromBits = _GetNthMostDominantColorFromBits(
                                         (struct tagRGBQUAD *)pv,
                                         v47,
                                         v46,
                                         (int)a8,
                                         v39,
                                         v40,
                                         v41,
                                         &v48);
        CoTaskMemFree_0(pv);
        if ( NthMostDominantColorFromBits && IsContrastRatioAcceptable(cx, v48, 2.5) )
          goto LABEL_23;
      }
      v28 = ho;
      ho = 0LL;
      if ( v28 )
        DeleteObject(v28);
      v21 = lambda_42f6b374ed133d7c28245ae2e9b30f6b_::operator()(v50, v10, (__int64)&a7, (__int64)&ho);
      v16 = v21;
      if ( v21 < 0 )
      {
        v22 = 387LL;
        goto LABEL_41;
      }
      v26 = 1;
    }
    if ( v26 )
    {
      if ( (_DWORD)a7 != 2 )
        goto LABEL_49;
      v33 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v24, v25);
      v34 = ho;
      v35 = v33;
      ho = 0LL;
      if ( v34 )
        DeleteObject(v34);
      ho = v35;
      if ( v35 )
      {
LABEL_49:
        if ( *((_BYTE *)v11 + 4) )
          SysColor = GetSysColor(5);
        else
          SysColor = *((_DWORD *)v11 + 2);
        LODWORD(a8) = SysColor;
        v21 = GDIHelpers::AddBackgroundForIcon(ho, (int *)&a8, (LONG *)&v52, &v53, &v54, v8);
        v16 = v21;
        if ( v21 >= 0 )
          goto LABEL_43;
        v22 = 424LL;
        goto LABEL_41;
      }
      v16 = -2147024882;
      v22 = 410LL;
      v32 = 2147942414LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v32);
LABEL_43:
      v37 = ho;
      ho = 0LL;
      if ( v37 )
        DeleteObject(v37);
      goto LABEL_45;
    }
LABEL_23:
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v29 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v24, v25);
      v30 = ho;
      v31 = v29;
      ho = 0LL;
      if ( v30 )
        DeleteObject(v30);
      ho = v31;
      if ( !v31 )
      {
        v16 = -2147024882;
        v22 = 398LL;
        v32 = 2147942414LL;
        goto LABEL_42;
      }
    }
    else
    {
      v31 = ho;
    }
    ho = 0LL;
    v16 = 0;
    *v8 = (struct tagSIZE)v31;
    goto LABEL_43;
  }
  v17 = 354LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v15);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v16;
}
