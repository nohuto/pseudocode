/*
 * XREFs of ?GetSaveFileName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802F7020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetSaveFileName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[36], a2);
}
