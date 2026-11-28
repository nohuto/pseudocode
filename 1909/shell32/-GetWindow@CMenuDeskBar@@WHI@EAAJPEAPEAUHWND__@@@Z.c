/*
 * XREFs of ?GetWindow@CMenuDeskBar@@WHI@EAAJPEAPEAUHWND__@@@Z @ 0x180124E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::GetWindow(__int64 a1, HWND *a2)
{
  return CBaseBar::GetWindow((CBaseBar *)(a1 - 120), a2);
}
