/*
 * XREFs of ?GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x18032AA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleSite::GetWindow(struct IUnknown **this, HWND *a2)
{
  return IUnknown_GetParentWindow(*(this - 2), a2);
}
