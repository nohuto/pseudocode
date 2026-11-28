/*
 * XREFs of ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803A9FF4
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803A92D0 (-OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803A9340 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18026AB24 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall s_SetTileTooltip(DirectUI::Element *peTile)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v4; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  DirectUI::RichText *v7; // rsi
  const unsigned __int16 *ContentString; // rax
  const wchar_t *v9; // rdi
  const unsigned __int16 *v10; // rax
  int v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTooltip; // [rsp+20h] [rbp-20h] BYREF
  CValuePtr spvDescription; // [rsp+68h] [rbp+28h] BYREF
  CValuePtr spvTitle; // [rsp+70h] [rbp+30h] BYREF

  v2 = StrToID(L"eTitle");
  Descendent = DirectUI::Element::FindDescendent(peTile, v2);
  v4 = element_cast<DirectUI::RichText>(Descendent);
  v5 = StrToID(L"eDescription");
  v6 = DirectUI::Element::FindDescendent(peTile, v5);
  v7 = element_cast<DirectUI::RichText>(v6);
  if ( DirectUI::RichText::GetTrimmedLineCount(v4) || DirectUI::RichText::GetTrimmedLineCount(v7) )
  {
    spvTitle._pv = 0LL;
    ContentString = DirectUI::Element::GetContentString(v4, &spvTitle._pv);
    spvDescription._pv = 0LL;
    v9 = ContentString;
    v10 = DirectUI::Element::GetContentString(v7, &spvDescription._pv);
    memset(&spszTooltip, 0, sizeof(spszTooltip));
    if ( v10 )
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszTooltip,
              (wchar_t *)L"%s\n%s",
              v9,
              v10,
              spszTooltip._pszStringData,
              spszTooltip._cchStringData,
              spszTooltip._cchStringDataCapacity);
    else
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszTooltip,
              v9,
              0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      DirectUI::Element::SetTooltip(peTile, 1);
      DirectUI::Element::SetAccDesc(peTile, spszTooltip._pszStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTooltip);
    CValuePtr::Release(&spvDescription);
    CValuePtr::Release(&spvTitle);
  }
}
