/*
 * XREFs of ??0CGraphicsInit@@QEAA@XZ @ 0x18000B940
 * Callers:
 *     ??0CImageData@@QEAA@XZ @ 0x18000B62C (--0CImageData@@QEAA@XZ.c)
 *     CImageDataFactory_CreateInstance @ 0x18000B7C0 (CImageDataFactory_CreateInstance.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18027D81C (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E2C90 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

CGraphicsInit *__fastcall CGraphicsInit::CGraphicsInit(CGraphicsInit *this)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v3 = 1;
  if ( (unsigned int)GdiplusStartup(this, &v3, 0LL) )
    *(_QWORD *)this = 0LL;
  return this;
}
