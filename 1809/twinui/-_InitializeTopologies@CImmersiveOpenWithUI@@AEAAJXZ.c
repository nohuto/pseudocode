/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180256DD8
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180254610 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180151D98 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x18024E330 (--$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z.c)
 *     ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18024E5B8 (--$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x18024E8E0 (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18024E938 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EDPOpenWith@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180252B68 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EDPOpenWith@@@wil@@CAX_NW4ReportingK.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180255D9C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180256568 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802565F0 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802581C0 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EEDC0 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803EEFF8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // r14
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
  __int64 v47; // rdx
  struct DirectUI::Element *v48; // r15
  struct DirectUI::Element *v49; // rsi
  int v50; // ecx
  int v51; // eax
  HINSTANCE v52; // r9
  int v53; // eax
  int v54; // eax
  int v55; // edx
  unsigned __int16 *v57; // [rsp+30h] [rbp-20h] BYREF
  __int64 v58; // [rsp+38h] [rbp-18h]
  __int64 v59; // [rsp+40h] [rbp-10h]
  int v60; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_EDPOpenWith>::ReportUsageToService((__int64)this, a2, a3);
  if ( (unsigned int)EdpGetIsManaged(v5, v4, v6) )
    *((_DWORD *)this + 135) |= 0x800u;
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
  v48 = v46;
  v49 = 0LL;
  if ( v46 && (unsigned int)IsSubclassOf<DirectUI::TouchCheckBox>((__int64)v46) )
    v49 = v48;
  *((_QWORD *)this + 32) = v49;
  if ( *((_QWORD *)this + 24)
    && *((_QWORD *)this + 26)
    && *((_QWORD *)this + 28)
    && *((_QWORD *)this + 29)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 27) )
  {
    *((_DWORD *)this + 104) = CImmersiveOpenWithUI::_FillListByEnumHandlers(this, v47);
    v60 = *((_DWORD *)this + 102) + *((_DWORD *)this + 99) + *((_DWORD *)this + 98);
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
      (__int64)this + 1624,
      (__int64)this + 416,
      (__int64)this + 400,
      (__int64)this + 404,
      (__int64)&v60,
      (__int64)this + 412);
    LOBYTE(v50) = *((_DWORD *)this + 128);
    if ( (v50 & 1) != 0 && !*((_BYTE *)this + 535) )
    {
      v51 = *((_DWORD *)this + 135);
      if ( (v51 & 0x40) == 0 || (v51 & 0x80u) != 0 )
      {
        v57 = 0LL;
        *((_DWORD *)this + 135) = v51 | 2;
        v58 = 0LL;
        v59 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
        v58 = -1LL;
        v59 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, &v57) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 32), v57, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
        v50 = *((_DWORD *)this + 128);
      }
    }
    if ( (v50 & 0x18) != 0 )
      *((_DWORD *)this + 135) |= 0x10u;
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, (unsigned __int16 **)&pv);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 10),
        L"HeadText",
        (const unsigned __int16 *)pv,
        v52);
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 9) + 256LL))(
                   *((_QWORD *)this + 9),
                   pv,
                   0LL);
    }
    if ( *((_DWORD *)this + 98) )
      *((_DWORD *)this + 135) |= 0x100u;
    v53 = *((_DWORD *)this + 99);
    if ( v53 )
    {
      *((_DWORD *)this + 135) |= 0x200u;
      v53 = *((_DWORD *)this + 99);
    }
    if ( *((_DWORD *)this + 102) + *((_DWORD *)this + 98) + v53 )
    {
      *((_DWORD *)this + 135) |= 4u;
      v54 = *((_DWORD *)this + 98);
    }
    else
    {
      v54 = *((_DWORD *)this + 98);
      if ( *((_DWORD *)this + 103) )
      {
        v55 = *((_DWORD *)this + 135);
        if ( (v55 & 0x40) == 0 && (*((_BYTE *)this + 512) & 8) == 0 )
          *((_DWORD *)this + 135) = v55 | 8;
      }
    }
    if ( v54 || !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99)) && !*((_DWORD *)this + 100) )
      v7 = 0;
    CImmersiveOpenWithUI::_SetLayout(this, v7);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
