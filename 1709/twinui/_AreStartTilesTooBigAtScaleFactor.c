/*
 * XREFs of _AreStartTilesTooBigAtScaleFactor @ 0x1804A13F0
 * Callers:
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1804A1330 (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreStartTilesTooBigAtScaleFactor(const _DPI_INFORMATION *dpiInfo)
{
  int v2; // edi
  bool result; // al
  float v4; // xmm1_4
  float v5; // xmm0_4

  v2 = (dpiInfo->PhysicalDpi.cx + dpiInfo->PhysicalDpi.cy) / 2;
  result = 1;
  if ( v2 )
  {
    v4 = (float)MulDiv(150, dpiInfo->BaselineDeviceScaleFactor, 100) / (float)v2;
    if ( (float)((float)(int)dpiInfo->ViewDistTenthsOfInch / 10.0) < 28.0 )
      v5 = FLOAT_1_1538;
    else
      v5 = FLOAT_1_259843;
    return v4 > v5;
  }
  return result;
}
