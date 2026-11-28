/*
 * XREFs of ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802BDAB4
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802BD0D0 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x180278C4C (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall CAppListTileElement::_EnsureTooltip(CAppListTileElement *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v4; // rsi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  DirectUI::RichText *v7; // rax
  DirectUI::RichText *v8; // r14
  bool v9; // di
  const unsigned __int16 *ContentString; // rsi
  const unsigned __int16 *v11; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTooltip; // [rsp+20h] [rbp-20h] BYREF
  CValuePtr spvDescription; // [rsp+60h] [rbp+20h] BYREF
  CValuePtr spvDisplayName; // [rsp+68h] [rbp+28h] BYREF

  if ( !this->_fTooltipInitialized )
  {
    v2 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    v4 = element_cast<DirectUI::RichText>(Descendent);
    v5 = StrToID(L"Description");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    v7 = element_cast<DirectUI::RichText>(v6);
    v8 = v7;
    v9 = v7 && DirectUI::Element::GetLayoutPos(v7) != -3;
    if ( DirectUI::RichText::GetTrimmedLineCount(v4) || v9 && DirectUI::RichText::GetTrimmedLineCount(v8) )
    {
      spvDisplayName._pv = 0LL;
      ContentString = DirectUI::Element::GetContentString(v4, &spvDisplayName._pv);
      if ( ContentString )
      {
        spvDescription._pv = 0LL;
        if ( v9 )
          v11 = DirectUI::Element::GetContentString(v8, &spvDescription._pv);
        else
          v11 = 0LL;
        if ( v11 )
        {
          memset(&spszTooltip, 0, sizeof(spszTooltip));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &spszTooltip,
                      L"%s\n%s",
                      ContentString,
                      v11) >= 0 )
            DirectUI::Element::SetAccDesc(this, spszTooltip._pszStringData);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTooltip);
        }
        else
        {
          DirectUI::Element::SetAccDesc(this, ContentString);
        }
        CValuePtr::Release(&spvDescription);
      }
      CValuePtr::Release(&spvDisplayName);
    }
    else
    {
      DirectUI::Element::SetAccDesc(this, pszStatus);
    }
    this->_fTooltipInitialized = 1;
  }
}
