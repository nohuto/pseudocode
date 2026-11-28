/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027239C
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FBA0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18016C5F8 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x180269248 (--$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x1802698CC (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x180269924 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x180269958 (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026B178 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026B1FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026C268 (-InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EDPOpenWith@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026DFD8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EDPOpenWith@@@wil@@CAX_NW4ReportingK.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027137C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180271B54 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180271BDC (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180273794 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180418360 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180418598 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // si
  HRESULT Instance; // ebx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  struct DirectUI::Element *v39; // rax
  unsigned __int16 v40; // ax
  struct DirectUI::Element *v41; // rax
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // ax
  struct DirectUI::Element *v44; // rax
  unsigned __int16 v45; // ax
  struct DirectUI::Element *v46; // rax
  int v47; // eax
  int v48; // ecx
  HINSTANCE v49; // r9
  int v50; // eax
  unsigned __int16 *v52; // [rsp+30h] [rbp-20h] BYREF
  __int64 v53; // [rsp+38h] [rbp-18h]
  __int64 v54; // [rsp+40h] [rbp-10h]
  int v55; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_EDPOpenWith>::ReportUsageToService((__int64)this, a2, a3);
  if ( (unsigned int)EdpGetIsManaged(v5, v4, v6) )
    *((_DWORD *)this + 137) |= 0x800u;
  v7 = 1;
  if ( *((_QWORD *)this + 34) )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
                 (LPVOID *)this + 34);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v9 = StrToID(L"ImmersiveOpenWithFlyout");
  *((_QWORD *)this + 11) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v9);
  v10 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v10);
  *((_QWORD *)this + 24) = element_cast<AppItemList>((__int64)Descendent);
  v12 = StrToID(L"DefaultAppText");
  v13 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v12);
  *((_QWORD *)this + 12) = element_cast<DirectUI::RichText>((__int64)v13);
  v14 = StrToID(L"DefaultAppSeparator");
  *((_QWORD *)this + 19) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v14);
  v15 = StrToID(L"AppUrlAppsList");
  v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v15);
  *((_QWORD *)this + 25) = element_cast<AppItemList>((__int64)v16);
  v17 = StrToID(L"AppUrlAppsText");
  v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v17);
  *((_QWORD *)this + 13) = element_cast<DirectUI::RichText>((__int64)v18);
  v19 = StrToID(L"OtherAppsUrlText");
  v20 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v19);
  *((_QWORD *)this + 17) = element_cast<DirectUI::RichText>((__int64)v20);
  v21 = StrToID(L"AppUrlAppsSeparator");
  *((_QWORD *)this + 20) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v21);
  v22 = StrToID(L"MSFTFeaturedAppList");
  v23 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v22);
  *((_QWORD *)this + 26) = element_cast<AppItemList>((__int64)v23);
  v24 = StrToID(L"MSFTFeaturedAppText");
  v25 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v24);
  *((_QWORD *)this + 14) = element_cast<DirectUI::RichText>((__int64)v25);
  v26 = StrToID(L"MSFTFeaturedAppSeparator");
  *((_QWORD *)this + 21) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v26);
  v27 = StrToID(L"AppUrlBrowserAppList");
  v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v27);
  *((_QWORD *)this + 27) = element_cast<AppItemList>((__int64)v28);
  v29 = StrToID(L"AppUrlBrowserText");
  v30 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v29);
  *((_QWORD *)this + 15) = element_cast<DirectUI::RichText>((__int64)v30);
  v31 = StrToID(L"CallingAppUrlText");
  v32 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v31);
  *((_QWORD *)this + 18) = element_cast<DirectUI::RichText>((__int64)v32);
  v33 = StrToID(L"AppUrlBrowserSeparator");
  *((_QWORD *)this + 22) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v33);
  v34 = StrToID(L"OtherAppsText");
  v35 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v34);
  *((_QWORD *)this + 16) = element_cast<DirectUI::RichText>((__int64)v35);
  v36 = StrToID(L"OtherAppsSeparator");
  *((_QWORD *)this + 23) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v36);
  v37 = StrToID(L"ConfirmButton");
  *((_QWORD *)this + 33) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v37);
  v38 = StrToID(L"RecommendedAppsList");
  v39 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v38);
  *((_QWORD *)this + 28) = element_cast<AppItemList>((__int64)v39);
  v40 = StrToID(L"OtherAppsList");
  v41 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v40);
  *((_QWORD *)this + 29) = element_cast<AppItemList>((__int64)v41);
  v42 = StrToID(L"OptionsButton");
  *((_QWORD *)this + 31) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v42);
  v43 = StrToID(L"OpenwithListScrollViewer");
  v44 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v43);
  *((_QWORD *)this + 60) = element_cast<DirectUI::TouchScrollViewer>((__int64)v44);
  v45 = StrToID(L"checkbox");
  v46 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v45);
  *((_QWORD *)this + 32) = element_cast<DirectUI::TouchCheckBox>((__int64)v46);
  CImmersiveOpenWithUI::InitTextScaleFactor(this);
  if ( *((_QWORD *)this + 24)
    && *((_QWORD *)this + 26)
    && *((_QWORD *)this + 28)
    && *((_QWORD *)this + 29)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 27) )
  {
    *((_DWORD *)this + 104) = CImmersiveOpenWithUI::_FillListByEnumHandlers(this);
    v55 = *((_DWORD *)this + 98) + *((_DWORD *)this + 102) + *((_DWORD *)this + 99);
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
      (__int64)this + 1632,
      (__int64)this + 416,
      (__int64)this + 400,
      (__int64)this + 404,
      (__int64)&v55,
      (__int64)this + 412);
    v47 = *((_DWORD *)this + 128);
    if ( (v47 & 1) != 0 && !*((_BYTE *)this + 544) )
    {
      v48 = *((_DWORD *)this + 137);
      if ( (v48 & 0x40) == 0 || (v48 & 0x80u) != 0 )
      {
        v52 = 0LL;
        *((_DWORD *)this + 137) = v48 | 2;
        v53 = 0LL;
        v54 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
        v53 = -1LL;
        v54 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, &v52) >= 0 )
        {
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 32), v52, 0LL);
          DUI_SetDescendentElementFontSizeForScaleFactor(
            *((struct DirectUI::Element **)this + 32),
            L"TCB_Label",
            *((double *)this + 67));
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
        v47 = *((_DWORD *)this + 128);
      }
    }
    if ( (v47 & 0x18) != 0 )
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
        v49);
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
      v50 = *((_DWORD *)this + 137);
      if ( (v50 & 0x40) == 0 && (*((_BYTE *)this + 512) & 8) == 0 )
        *((_DWORD *)this + 137) = v50 | 8;
    }
    DUI_SetDescendentElementFontSizeForScaleFactor(
      *((struct DirectUI::Element **)this + 31),
      L"OptionsButtonText",
      *((double *)this + 67));
    if ( *((_DWORD *)this + 98) || !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99)) && !*((_DWORD *)this + 100) )
      v7 = 0;
    CImmersiveOpenWithUI::_SetLayout(this, v7);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
