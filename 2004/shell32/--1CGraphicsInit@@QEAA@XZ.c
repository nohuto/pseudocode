/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18002FA80
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002F844 (--1CImageData@@EEAA@XZ.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x18002FA00 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802B39D0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1802CE440 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18050B6D0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
