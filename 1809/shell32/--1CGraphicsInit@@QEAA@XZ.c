/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18000B910
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18000B6C4 (--1CImageData@@EEAA@XZ.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18000B8A4 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18027D160 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E2C90 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGraphicsInit::~CGraphicsInit(CGraphicsInit *this)
{
  if ( *(_QWORD *)this )
  {
    GdiplusShutdown();
    *(_QWORD *)this = 0LL;
  }
}
