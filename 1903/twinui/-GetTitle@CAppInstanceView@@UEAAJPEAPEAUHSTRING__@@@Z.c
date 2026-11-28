/*
 * XREFs of ?GetTitle@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180317BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetTitle(CAppInstanceView *this, HSTRING__ **phstrTitle)
{
  return WindowsDuplicateString((HSTRING)this->_spsf.ptr_, phstrTitle);
}
