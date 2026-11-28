/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x18041D5F0
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x1804205A4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802688AC (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x18041CDD4 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _lambda_d4233ac34702ea66267579fc2626300c_::operator() @ 0x18041D008 (_lambda_d4233ac34702ea66267579fc2626300c_--operator().c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18041D100 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x18041FABC (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041FEC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041FF8C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x180440F2C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x180440F8C (-TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z.c)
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
  struct tagSIZE *v8; // r14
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
  HGDIOBJ v27; // rcx
  HBITMAP v28; // rax
  HGDIOBJ v29; // rcx
  HGDIOBJ v30; // rbx
  __int64 v31; // r9
  HBITMAP v32; // rax
  HGDIOBJ v33; // rcx
  HBITMAP v34; // rbx
  DWORD SysColor; // eax
  HGDIOBJ v36; // rcx
  bool *v38; // [rsp+20h] [rbp-40h]
  HGDIOBJ ho; // [rsp+30h] [rbp-30h] BYREF
  void *v40; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v43[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  ImmersiveIcons *v45; // [rsp+A0h] [rbp+40h] BYREF
  struct tagSIZE v46; // [rsp+A8h] [rbp+48h] BYREF
  struct tagSIZE v47; // [rsp+B0h] [rbp+50h] BYREF

  v47 = a3;
  v46 = a2;
  v45 = this;
  v8 = a8;
  cx = a4.cx;
  ppv = 0LL;
  v10 = a3.cx;
  pbc = 0LL;
  *a8 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService();
  v11 = a6;
  if ( *PathFindExtensionW(a6 + 8)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc),
        v15 = _CreatePropertyBagBindCtx<unsigned short const *>(v13, v12, v14, &pbc),
        v16 = v15,
        v15 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v15 = SHCreateItemFromParsingName(v11 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 487LL;
      goto LABEL_6;
    }
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    ThreadThumbnailCache = GetThreadThumbnailCache(v18, &v40);
    v16 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EA,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      goto LABEL_45;
    }
    v20 = &v47;
    if ( *(_DWORD *)v11 != 1 )
      v20 = &v46;
    a8 = (struct tagSIZE *)*v20;
    v43[0] = (__int64 *)&v40;
    v43[1] = (__int64 *)&ppv;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
    v21 = lambda_d4233ac34702ea66267579fc2626300c_::operator()(v43, (unsigned int)a8, (__int64)&a7, (__int64)&ho);
    v16 = v21;
    if ( v21 < 0 )
    {
      v22 = 506LL;
LABEL_40:
      v31 = (unsigned int)v21;
      goto LABEL_41;
    }
    v23 = *(_DWORD *)v11;
    wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsageToService();
    v26 = v23 != 2;
    if ( *(_DWORD *)v11 == 3 )
    {
      if ( TryGetDominantColorFromHBITMAP((HBITMAP)ho, (bool)v24, v25, (unsigned int *)&a8, v38)
        && IsContrastRatioAcceptable(cx, (unsigned int)a8, 2.5) )
      {
        goto LABEL_22;
      }
      v27 = ho;
      ho = 0LL;
      if ( v27 )
        DeleteObject(v27);
      v21 = lambda_d4233ac34702ea66267579fc2626300c_::operator()(v43, v10, (__int64)&a7, (__int64)&ho);
      v16 = v21;
      if ( v21 < 0 )
      {
        v22 = 517LL;
        goto LABEL_40;
      }
      v26 = 1;
    }
    if ( v26 )
    {
      if ( (_DWORD)a7 != 2 )
        goto LABEL_48;
      v32 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v24, v25);
      v33 = ho;
      v34 = v32;
      ho = 0LL;
      if ( v33 )
        DeleteObject(v33);
      ho = v34;
      if ( v34 )
      {
LABEL_48:
        if ( *((_BYTE *)v11 + 8) )
          SysColor = GetSysColor(5);
        else
          SysColor = *((_DWORD *)v11 + 3);
        LODWORD(a8) = SysColor;
        v21 = GDIHelpers::AddBackgroundForIcon(ho, (int *)&a8, (LONG *)&v45, &v46, &v47, v8);
        v16 = v21;
        if ( v21 >= 0 )
          goto LABEL_42;
        v22 = 554LL;
        goto LABEL_40;
      }
      v16 = -2147024882;
      v22 = 540LL;
      v31 = 2147942414LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v31);
LABEL_42:
      v36 = ho;
      ho = 0LL;
      if ( v36 )
        DeleteObject(v36);
      goto LABEL_44;
    }
LABEL_22:
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v28 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v24, v25);
      v29 = ho;
      v30 = v28;
      ho = 0LL;
      if ( v29 )
        DeleteObject(v29);
      ho = v30;
      if ( !v30 )
      {
        v16 = -2147024882;
        v22 = 528LL;
        v31 = 2147942414LL;
        goto LABEL_41;
      }
    }
    else
    {
      v30 = ho;
    }
    ho = 0LL;
    v16 = 0;
    *v8 = (struct tagSIZE)v30;
    goto LABEL_42;
  }
  v17 = 484LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v15);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v16;
}
