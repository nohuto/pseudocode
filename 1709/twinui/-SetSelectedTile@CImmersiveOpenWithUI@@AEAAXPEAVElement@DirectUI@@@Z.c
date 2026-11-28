/*
 * XREFs of ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18027CD44
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18027BEE0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18027F370 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027ABDC (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027B7B8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::SetSelectedTile(CImmersiveOpenWithUI *this, DirectUI::Element *element)
{
  char IsStoreTile; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buttonText; // [rsp+20h] [rbp-28h] BYREF
  CImmersiveOpenWithUI::ElementData *elementData; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *key; // [rsp+58h] [rbp+10h] BYREF

  key = element;
  memset(&buttonText, 0, sizeof(buttonText));
  IsStoreTile = CImmersiveOpenWithUI::IsStoreTile(element);
  DirectUI::Element::SetEnabled(this->_peCheckBox, IsStoreTile == 0);
  elementData = 0LL;
  if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              &this->_htElementData,
              (IApplicationView *const *)&key,
              &elementData) < 0 )
  {
    if ( element != this->_peOptionBtn )
      this->m_selectedTile = 0LL;
  }
  else
  {
    this->m_selectedTile = element;
  }
  DirectUI::Element::SetEnabled(this->m_confirmButton, elementData != 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buttonText);
}
