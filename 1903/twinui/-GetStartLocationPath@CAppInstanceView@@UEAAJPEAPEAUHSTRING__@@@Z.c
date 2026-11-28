/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803179E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetStartLocationPath(CAppInstanceView *this, HSTRING__ **phstrPath)
{
  return WindowsDuplicateString((HSTRING)this->_wpFileSavePickerEventSink.ptr_, phstrPath);
}
