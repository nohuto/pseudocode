/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18002A9B4
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002A768 (--1CImageData@@EEAA@XZ.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18002A944 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180284270 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E3F30 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
