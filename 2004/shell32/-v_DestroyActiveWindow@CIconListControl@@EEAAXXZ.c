/*
 * XREFs of ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x1802F1D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::v_DestroyActiveWindow(HWND *this)
{
  SafeDestroyWindow(this + 42);
}
