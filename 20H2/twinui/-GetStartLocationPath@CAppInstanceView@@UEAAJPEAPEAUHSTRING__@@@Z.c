/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802E68C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetStartLocationPath(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[39], a2);
}
