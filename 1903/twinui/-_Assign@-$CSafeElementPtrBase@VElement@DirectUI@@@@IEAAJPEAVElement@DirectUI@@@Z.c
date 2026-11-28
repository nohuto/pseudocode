/*
 * XREFs of ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180127B9C
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180120C94 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeElementPtrBase<DirectUI::Element>::_Assign(
        CSafeElementPtrBase<DirectUI::Element> *this,
        DirectUI::Element *pe)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pe )
  {
    this->_pe = pe;
    result = DirectUI::Element::AddListener(pe, this);
    if ( result < 0 )
      this->_pe = 0LL;
  }
  return result;
}
