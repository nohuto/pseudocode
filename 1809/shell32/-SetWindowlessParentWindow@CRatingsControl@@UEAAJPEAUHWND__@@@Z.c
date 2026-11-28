/*
 * XREFs of ?SetWindowlessParentWindow@CRatingsControl@@UEAAJPEAUHWND__@@@Z @ 0x1800D4610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetWindowlessParentWindow(CRatingsControl *this, HWND a2)
{
  *((_QWORD *)this + 15) = a2;
  return 0LL;
}
