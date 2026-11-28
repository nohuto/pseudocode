/*
 * XREFs of ??0CGraphicsInit@@QAE@XZ @ 0x698A6333
 * Callers:
 *     ??0CImageData@@QAE@XZ @ 0x698A61AF (--0CImageData@@QAE@XZ.c)
 *     ??0CImageFactory@@QAE@XZ @ 0x698A62EC (--0CImageFactory@@QAE@XZ.c)
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

CGraphicsInit *__thiscall CGraphicsInit::CGraphicsInit(CGraphicsInit *this)
{
  _DWORD v3[4]; // [esp+8h] [ebp-10h] BYREF

  v3[0] = 1;
  memset(&v3[1], 0, 12);
  if ( GdiplusStartup(this, v3, 0) )
    *(_DWORD *)this = 0;
  return this;
}
