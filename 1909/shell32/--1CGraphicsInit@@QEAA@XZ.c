/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18001E7E4
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18001E598 (--1CImageData@@EEAA@XZ.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18001E774 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802839E0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E3980 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
