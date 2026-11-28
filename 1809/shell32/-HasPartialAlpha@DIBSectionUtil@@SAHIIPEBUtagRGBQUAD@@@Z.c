/*
 * XREFs of ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x1804E307C
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804E32C8 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     ?HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x180014FF4 (-HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 */

__int64 __fastcall DIBSectionUtil::HasPartialAlpha(unsigned int a1, unsigned int a2, const struct tagRGBQUAD *a3)
{
  __int64 v4; // rdi
  unsigned int v6; // r11d
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  BYTE *p_rgbReserved; // rcx
  unsigned int v10; // r8d

  v4 = a2;
  if ( DIBSectionUtil::HasAlpha(a1, a2, a3) )
  {
    v7 = v4 * a1;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = 0;
      if ( (_DWORD)v7 )
      {
        p_rgbReserved = &a3->rgbReserved;
        v10 = v6 + 1;
        do
        {
          if ( v6 )
            break;
          if ( *p_rgbReserved != 0xFF )
            v6 = v10;
          v8 += v10;
          p_rgbReserved += 4;
        }
        while ( v8 < (unsigned int)v4 * a1 );
      }
    }
  }
  return v6;
}
