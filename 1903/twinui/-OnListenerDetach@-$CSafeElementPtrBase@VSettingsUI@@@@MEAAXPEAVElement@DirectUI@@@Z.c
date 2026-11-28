/*
 * XREFs of ?OnListenerDetach@?$CSafeElementPtrBase@VSettingsUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1801276D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtrBase<SettingsUI>::OnListenerDetach(
        CSafeElementPtrBase<SettingsUI> *this,
        DirectUI::Element *peFrom)
{
  if ( this->_pe )
    this->_pe = 0LL;
}
