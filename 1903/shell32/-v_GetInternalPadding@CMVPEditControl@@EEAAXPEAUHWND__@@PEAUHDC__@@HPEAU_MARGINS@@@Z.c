/*
 * XREFs of ?v_GetInternalPadding@CMVPEditControl@@EEAAXPEAUHWND__@@PEAUHDC__@@HPEAU_MARGINS@@@Z @ 0x180304160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::v_GetInternalPadding(
        CMVPEditControl *this,
        HWND a2,
        HDC a3,
        char a4,
        struct _MARGINS *a5)
{
  *(_QWORD *)&a5->cxLeftWidth = 0LL;
  *(_QWORD *)&a5->cyTopHeight = 0LL;
  if ( (a4 & 6) != 0 )
  {
    a5->cxLeftWidth = 1;
    a5->cxRightWidth = 1;
  }
}
