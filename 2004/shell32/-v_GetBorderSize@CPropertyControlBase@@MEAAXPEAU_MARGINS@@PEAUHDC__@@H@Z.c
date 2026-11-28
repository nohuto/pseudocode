/*
 * XREFs of ?v_GetBorderSize@CPropertyControlBase@@MEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x180407C60
 * Callers:
 *     ?v_GetBorderSize@CCalendarControl@@EEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1801C1540 (-v_GetBorderSize@CCalendarControl@@EEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::v_GetBorderSize(CPropertyControlBase *this, struct _MARGINS *pMargins, HDC a3)
{
  void *v3; // rcx
  int v5; // eax
  int v6; // eax

  v3 = (void *)*((_QWORD *)this + 20);
  if ( !v3 || GetThemeMargins(v3, a3, 6, 2, 3601, 0LL, pMargins) < 0 )
  {
    v5 = 2 * GetSystemMetrics(5);
    pMargins->cxLeftWidth = v5;
    pMargins->cxRightWidth = v5;
    v6 = 2 * GetSystemMetrics(6);
    pMargins->cyBottomHeight = v6;
    pMargins->cyTopHeight = v6;
  }
}
