/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18001A7C0
 * Callers:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1800199EC (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x180019F20 (--1CImageData@@EEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180234770 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18046E300 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
