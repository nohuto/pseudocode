/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x18041B3B4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180269AAC (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x180417BE4 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _lambda_d4233ac34702ea66267579fc2626300c_::operator() @ 0x180417E18 (_lambda_d4233ac34702ea66267579fc2626300c_--operator().c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180417F10 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x18041A8CC (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041ACD8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041AD9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18043BC1C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x18043BC7C (-TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z.c)
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        tagSIZE sizeBitmap,
        tagSIZE sizeBackground,
        tagSIZE sizeIcon,
        unsigned int unplatedBackgroundColor,
        bool fPremultiply,
        const ImmersiveIcons::IconData2 *iconData,
        HBITMAP__ *phbmp,
        HBITMAP__ **clrBackground)
{
  HBITMAP__ **v8; // r14
  const ImmersiveIcons::IconData2 *v11; // rsi
  const wchar_t *v12; // rdx
  IBindCtx *v13; // rcx
  IPropertyBag *v14; // r8
  HRESULT PropertyBagBind; // eax
  unsigned int v16; // edi
  unsigned int v17; // edx
  const _GUID *v18; // rcx
  HRESULT ThreadThumbnailCache; // eax
  tagSIZE *v20; // rcx
  int v21; // eax
  wil::ReportingKind v22; // edx
  bool v23; // cl
  unsigned __int64 v24; // r8
  unsigned int v25; // edx
  ImmersiveIcons::PlatingType platingType; // edi
  bool v27; // dl
  bool v28; // r8
  bool v29; // al
  HBITMAP__ *obj; // rcx
  HBITMAP__ *v31; // rax
  HBITMAP__ *v32; // rcx
  HBITMAP__ *v33; // rbx
  HRESULT v34; // r9d
  HBITMAP__ *v35; // rax
  HBITMAP__ *v36; // rcx
  HBITMAP__ *v37; // rbx
  DWORD SysColor; // eax
  HBITMAP__ *v39; // rcx
  bool *maxIconSize; // [rsp+20h] [rbp-40h]
  CAutoHandle<HBITMAP__ *> shbmIcon; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> spThumbnailCache; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> context; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+48h] [rbp-18h] BYREF
  ImmersiveIcons::CreateIconBitmap::__l2::<lambda_d4233ac34702ea66267579fc2626300c> getIconBitmap; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  tagSIZE sizeResultBitmap; // [rsp+A0h] [rbp+40h] BYREF
  tagSIZE v49; // [rsp+A8h] [rbp+48h] BYREF
  tagSIZE v50; // [rsp+B0h] [rbp+50h] BYREF

  v50 = sizeIcon;
  v49 = sizeBackground;
  sizeResultBitmap = sizeBitmap;
  v8 = clrBackground;
  spItem.ptr_ = 0LL;
  context.ptr_ = 0LL;
  *clrBackground = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService(
    sizeBitmap.cx,
    (wil::ReportingKind)sizeBackground.cx,
    *(_QWORD *)&sizeIcon);
  v11 = iconData;
  if ( *PathFindExtensionW(iconData->szPath)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&context),
        PropertyBagBind = _CreatePropertyBagBindCtx<unsigned short const *>(v13, v12, v14, &context.ptr_),
        v16 = PropertyBagBind,
        PropertyBagBind >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
    PropertyBagBind = SHCreateItemFromParsingName(
                        v11->szPath,
                        context.ptr_,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)&spItem.ptr_);
    v16 = PropertyBagBind;
    if ( PropertyBagBind < 0 )
    {
      v17 = 487;
      goto LABEL_6;
    }
    spThumbnailCache.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThumbnailCache);
    ThreadThumbnailCache = GetThreadThumbnailCache(v18, (void **)&spThumbnailCache.ptr_);
    v16 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1EAu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        ThreadThumbnailCache);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThumbnailCache);
      goto LABEL_45;
    }
    v20 = &v50;
    if ( v11->platingType != F5_1Pt2_512 )
      v20 = &v49;
    clrBackground = (HBITMAP__ **)*v20;
    getIconBitmap.spThumbnailCache = &spThumbnailCache;
    getIconBitmap.spItem = &spItem;
    Microsoft::WRL::WeakRef::WeakRef(&shbmIcon);
    v21 = lambda_d4233ac34702ea66267579fc2626300c_::operator()(
            (tagSIZE)&getIconBitmap,
            (WTS_ALPHATYPE *)clrBackground,
            &phbmp,
            &shbmIcon._obj);
    v16 = v21;
    if ( v21 < 0 )
    {
      v25 = 506;
LABEL_40:
      v34 = v21;
      goto LABEL_41;
    }
    platingType = v11->platingType;
    wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsageToService(v23, v22, v24);
    v29 = platingType != F3_1Pt44_512;
    if ( v11->platingType == F3_2Pt88_512 )
    {
      if ( TryGetDominantColorFromHBITMAP(shbmIcon._obj, v27, v28, (unsigned int *)&clrBackground, maxIconSize)
        && IsContrastRatioAcceptable(unplatedBackgroundColor, (unsigned int)clrBackground, 2.5) )
      {
        goto LABEL_22;
      }
      obj = shbmIcon._obj;
      shbmIcon._obj = 0LL;
      if ( obj )
        DeleteObject(obj);
      v21 = lambda_d4233ac34702ea66267579fc2626300c_::operator()(
              (tagSIZE)&getIconBitmap,
              *(WTS_ALPHATYPE **)&sizeIcon,
              &phbmp,
              &shbmIcon._obj);
      v16 = v21;
      if ( v21 < 0 )
      {
        v25 = 517;
        goto LABEL_40;
      }
      v29 = 1;
    }
    if ( v29 )
    {
      if ( (_DWORD)phbmp != 2 )
        goto LABEL_48;
      v35 = GDIHelpers::PremultiplyAlphaChannel(shbmIcon._obj, v27);
      v36 = shbmIcon._obj;
      v37 = v35;
      shbmIcon._obj = 0LL;
      if ( v36 )
        DeleteObject(v36);
      shbmIcon._obj = v37;
      if ( v37 )
      {
LABEL_48:
        if ( v11->fHighContrast )
          SysColor = GetSysColor(5);
        else
          SysColor = v11->clrBackground;
        LODWORD(clrBackground) = SysColor;
        v21 = GDIHelpers::AddBackgroundForIcon(
                shbmIcon._obj,
                (unsigned int *)&clrBackground,
                &sizeResultBitmap,
                &v49,
                &v50,
                v8);
        v16 = v21;
        if ( v21 >= 0 )
          goto LABEL_42;
        v25 = 554;
        goto LABEL_40;
      }
      v16 = -2147024882;
      v25 = 540;
      v34 = -2147024882;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v34);
LABEL_42:
      v39 = shbmIcon._obj;
      shbmIcon._obj = 0LL;
      if ( v39 )
        DeleteObject(v39);
      goto LABEL_44;
    }
LABEL_22:
    if ( fPremultiply && (_DWORD)phbmp == 2 )
    {
      v31 = GDIHelpers::PremultiplyAlphaChannel(shbmIcon._obj, v27);
      v32 = shbmIcon._obj;
      v33 = v31;
      shbmIcon._obj = 0LL;
      if ( v32 )
        DeleteObject(v32);
      shbmIcon._obj = v33;
      if ( !v33 )
      {
        v16 = -2147024882;
        v25 = 528;
        v34 = -2147024882;
        goto LABEL_41;
      }
    }
    else
    {
      v33 = shbmIcon._obj;
    }
    shbmIcon._obj = 0LL;
    v16 = 0;
    *v8 = v33;
    goto LABEL_42;
  }
  v17 = 484;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    PropertyBagBind);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&context);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
  return v16;
}
