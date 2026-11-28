/*
 * XREFs of ?get_Label@CBaseCommandHandler@@UEAAJPEAPEAG@Z @ 0x180586E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseCommandHandler::get_Label(LPCWSTR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this[2], a2);
}
