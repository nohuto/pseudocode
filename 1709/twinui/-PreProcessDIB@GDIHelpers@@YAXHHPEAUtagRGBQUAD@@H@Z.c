/*
 * XREFs of ?PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z @ 0x1804798F8
 * Callers:
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x180479978 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GDIHelpers::PreProcessDIB(int cx, int cy, tagRGBQUAD *pargb, int a4)
{
  int v4; // ecx
  __int64 v5; // r10
  unsigned __int8 *p_rgbRed; // r9
  unsigned __int8 v7; // al
  int v8; // ecx
  unsigned int v9; // kr04_4
  int v10; // ecx

  v4 = cy * cx;
  v5 = v4;
  if ( v4 > 0 )
  {
    p_rgbRed = &pargb->rgbRed;
    do
    {
      v7 = p_rgbRed[1];
      if ( v7 )
      {
        v8 = v7 * *(p_rgbRed - 1);
        *p_rgbRed = (v7 * (unsigned int)*p_rgbRed + 128) / 0xFF;
        v9 = v8 + 128;
        v10 = v7 * *(p_rgbRed - 2);
        *(p_rgbRed - 1) = v9 / 0xFF;
        *(p_rgbRed - 2) = (v10 + 128) / 0xFFu;
      }
      else
      {
        *(_DWORD *)(p_rgbRed - 2) = 0;
      }
      p_rgbRed += 4;
      --v5;
    }
    while ( v5 );
  }
}
