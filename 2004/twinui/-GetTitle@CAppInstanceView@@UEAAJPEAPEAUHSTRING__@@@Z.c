/*
 * XREFs of ?GetTitle@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802E5F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetTitle(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[35], a2);
}
