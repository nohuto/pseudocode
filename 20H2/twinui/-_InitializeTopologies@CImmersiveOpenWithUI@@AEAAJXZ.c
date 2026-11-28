/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000A130
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000C8F0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1800086BC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x180008A70 (--$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180009160 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18000A8C0 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x18000A940 (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18000A998 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18000A9FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EDPOpenWith@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000BDC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EDPOpenWith@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18000BFE8 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18000C3B4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18000C414 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C470 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C548 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000C714 (-InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18000C870 (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this, __int64 a2)
{
  bool v3; // si
  HRESULT Instance; // ebx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  unsigned __int16 v36; // ax
  struct DirectUI::Element *v37; // rax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  unsigned __int16 v41; // ax
  struct DirectUI::Element *v42; // rax
  int v43; // eax
  int v44; // ecx
  HINSTANCE v45; // r9
  int v47; // eax
  unsigned __int16 *v48; // [rsp+30h] [rbp-20h] BYREF
  __int64 v49; // [rsp+38h] [rbp-18h]
  __int64 v50; // [rsp+40h] [rbp-10h]
  int v51; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  v3 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EDPOpenWith>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_EDPOpenWith>::GetImpl'::`2'::impl,
    a2);
  if ( (unsigned int)EdpGetIsManaged() )
    *((_DWORD *)this + 137) |= 0x800u;
  if ( *((_QWORD *)this + 34) )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 272);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
                 (LPVOID *)this + 34);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v5 = StrToID(L"ImmersiveOpenWithFlyout");
  *((_QWORD *)this + 11) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v5);
  v6 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v6);
  *((_QWORD *)this + 24) = element_cast<AppItemList>(Descendent);
  v8 = StrToID(L"DefaultAppText");
  v9 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v8);
  *((_QWORD *)this + 12) = element_cast<DirectUI::RichText>(v9);
  v10 = StrToID(L"DefaultAppSeparator");
  *((_QWORD *)this + 19) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v10);
  v11 = StrToID(L"AppUrlAppsList");
  v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v11);
  *((_QWORD *)this + 25) = element_cast<AppItemList>(v12);
  v13 = StrToID(L"AppUrlAppsText");
  v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v13);
  *((_QWORD *)this + 13) = element_cast<DirectUI::RichText>(v14);
  v15 = StrToID(L"OtherAppsUrlText");
  v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v15);
  *((_QWORD *)this + 17) = element_cast<DirectUI::RichText>(v16);
  v17 = StrToID(L"AppUrlAppsSeparator");
  *((_QWORD *)this + 20) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v17);
  v18 = StrToID(L"MSFTFeaturedAppList");
  v19 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v18);
  *((_QWORD *)this + 26) = element_cast<AppItemList>(v19);
  v20 = StrToID(L"MSFTFeaturedAppText");
  v21 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v20);
  *((_QWORD *)this + 14) = element_cast<DirectUI::RichText>(v21);
  v22 = StrToID(L"MSFTFeaturedAppSeparator");
  *((_QWORD *)this + 21) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v22);
  v23 = StrToID(L"AppUrlBrowserAppList");
  v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v23);
  *((_QWORD *)this + 27) = element_cast<AppItemList>(v24);
  v25 = StrToID(L"AppUrlBrowserText");
  v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v25);
  *((_QWORD *)this + 15) = element_cast<DirectUI::RichText>(v26);
  v27 = StrToID(L"CallingAppUrlText");
  v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v27);
  *((_QWORD *)this + 18) = element_cast<DirectUI::RichText>(v28);
  v29 = StrToID(L"AppUrlBrowserSeparator");
  *((_QWORD *)this + 22) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v29);
  v30 = StrToID(L"OtherAppsText");
  v31 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v30);
  *((_QWORD *)this + 16) = element_cast<DirectUI::RichText>(v31);
  v32 = StrToID(L"OtherAppsSeparator");
  *((_QWORD *)this + 23) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v32);
  v33 = StrToID(L"ConfirmButton");
  *((_QWORD *)this + 33) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v33);
  v34 = StrToID(L"RecommendedAppsList");
  v35 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v34);
  *((_QWORD *)this + 28) = element_cast<AppItemList>(v35);
  v36 = StrToID(L"OtherAppsList");
  v37 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v36);
  *((_QWORD *)this + 29) = element_cast<AppItemList>(v37);
  v38 = StrToID(L"OptionsButton");
  *((_QWORD *)this + 31) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v38);
  v39 = StrToID(L"OpenwithListScrollViewer");
  v40 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v39);
  *((_QWORD *)this + 60) = element_cast<DirectUI::TouchScrollViewer>((__int64)v40);
  v41 = StrToID(L"checkbox");
  v42 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v41);
  *((_QWORD *)this + 32) = element_cast<DirectUI::TouchCheckBox>(v42);
  CImmersiveOpenWithUI::InitTextScaleFactor(this);
  if ( *((_QWORD *)this + 24)
    && *((_QWORD *)this + 26)
    && *((_QWORD *)this + 28)
    && *((_QWORD *)this + 29)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 27) )
  {
    *((_DWORD *)this + 104) = CImmersiveOpenWithUI::_FillListByEnumHandlers((IEnumAssocHandlers *)this);
    v51 = *((_DWORD *)this + 98) + *((_DWORD *)this + 102) + *((_DWORD *)this + 99);
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
      (__int64)this + 1632,
      (int *)this + 104,
      (int *)this + 100,
      (int *)this + 101,
      &v51,
      (int *)this + 103);
    v43 = *((_DWORD *)this + 128);
    if ( (v43 & 1) != 0 && !*((_BYTE *)this + 544) )
    {
      v44 = *((_DWORD *)this + 137);
      if ( (v44 & 0x40) == 0 || (v44 & 0x80u) != 0 )
      {
        v48 = 0LL;
        *((_DWORD *)this + 137) = v44 | 2;
        v49 = 0LL;
        v50 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
        v49 = -1LL;
        v50 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, &v48) >= 0 )
        {
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 32), v48, 0LL);
          DUI_SetDescendentElementFontSizeForScaleFactor(
            *((struct DirectUI::Element **)this + 32),
            L"TCB_Label",
            *((double *)this + 67));
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
        v43 = *((_DWORD *)this + 128);
      }
    }
    if ( (v43 & 0x18) != 0 )
      *((_DWORD *)this + 137) |= 0x10u;
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, (unsigned __int16 **)&pv);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 10),
        L"HeadText",
        (const unsigned __int16 *)pv,
        v45);
      DUI_SetDescendentElementFontSizeForScaleFactor(
        *((struct DirectUI::Element **)this + 10),
        L"HeadText",
        *((double *)this + 67));
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 9) + 256LL))(
                   *((_QWORD *)this + 9),
                   pv,
                   0LL);
    }
    if ( *((_DWORD *)this + 98) )
      *((_DWORD *)this + 137) |= 0x100u;
    if ( *((_DWORD *)this + 99) )
      *((_DWORD *)this + 137) |= 0x200u;
    if ( (*((_DWORD *)this + 137) & 0x300) != 0 )
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 16), *((double *)this + 67));
    if ( *((_DWORD *)this + 98) + *((_DWORD *)this + 102) + *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 137) |= 4u;
    }
    else if ( *((_DWORD *)this + 103) )
    {
      v47 = *((_DWORD *)this + 137);
      if ( (v47 & 0x40) == 0 && (*((_BYTE *)this + 512) & 8) == 0 )
        *((_DWORD *)this + 137) = v47 | 8;
    }
    DUI_SetDescendentElementFontSizeForScaleFactor(
      *((struct DirectUI::Element **)this + 31),
      L"OptionsButtonText",
      *((double *)this + 67));
    if ( *((_DWORD *)this + 98) || !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99)) && !*((_DWORD *)this + 100) )
      v3 = 0;
    CImmersiveOpenWithUI::_SetLayout(this, v3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
