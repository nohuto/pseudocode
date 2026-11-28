/*
 * XREFs of GetScaledSizeForLogo @ 0x1802A776C
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027304C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18019D698 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall GetScaledSizeForLogo(TILE_DUI_TEMPLATE scaleFactor, int pSize, tagSIZE *tileType)
{
  int v4; // ecx
  tagSIZE size; // [rsp+20h] [rbp-10h] BYREF
  Geometry::CSize result; // [rsp+28h] [rbp-8h] BYREF

  size.cx = 32;
  size.cy = 32;
  Geometry::CSize::MulDiv(&result, &size, pSize, 100);
  v4 = 24;
  if ( result.cx > 24 )
  {
    if ( result.cx <= 34 )
    {
      size.cx = 32;
      size.cy = 32;
      goto LABEL_7;
    }
    v4 = 48;
    if ( result.cx > 48 )
    {
      size.cx = 64;
      size.cy = 64;
      goto LABEL_7;
    }
  }
  size.cx = v4;
  size.cy = v4;
LABEL_7:
  *tileType = size;
  return 0LL;
}
