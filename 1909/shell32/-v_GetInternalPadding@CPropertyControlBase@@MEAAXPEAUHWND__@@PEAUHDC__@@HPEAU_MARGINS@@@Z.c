/*
 * XREFs of ?v_GetInternalPadding@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@HPEAU_MARGINS@@@Z @ 0x1800D08C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::v_GetInternalPadding(
        CPropertyControlBase *this,
        HWND a2,
        HDC a3,
        __int64 a4,
        struct _MARGINS *a5)
{
  *(_QWORD *)&a5->cxLeftWidth = 0LL;
  *(_QWORD *)&a5->cyTopHeight = 0LL;
}
