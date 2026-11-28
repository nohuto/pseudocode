/*
 * XREFs of ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1803E6C10
 * Callers:
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1803E6E5C (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 * Callees:
 *     _AreStartTilesTooBigAtScaleFactor @ 0x1803E6CB4 (_AreStartTilesTooBigAtScaleFactor.c)
 *     _DisableIndependentStartTiles @ 0x1803E6D40 (_DisableIndependentStartTiles.c)
 *     _GetScaleIndexDiff @ 0x1803E6E10 (_GetScaleIndexDiff.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1803E7268 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

void __fastcall GetStartTilesScaleFactor(const struct _DPI_INFORMATION *a1, enum DEVICE_SCALE_FACTOR *a2)
{
  enum DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // edi
  enum DEVICE_SCALE_FACTOR v5; // esi
  int ScaleIndexDiff; // ebx
  const wchar_t *v7; // rcx
  unsigned int i; // eax
  unsigned int v9; // eax

  LegacyModernScaleFactor = GetLegacyModernScaleFactor(*((_DWORD *)a1 + 2));
  v5 = GetLegacyModernScaleFactor(*((_DWORD *)a1 + 3));
  if ( !(unsigned __int8)DisableIndependentStartTiles() )
  {
    ScaleIndexDiff = GetScaleIndexDiff((unsigned int)v5, (unsigned int)LegacyModernScaleFactor);
    if ( (unsigned __int8)AreStartTilesTooBigAtScaleFactor(a1) && ScaleIndexDiff >= 0 )
      --ScaleIndexDiff;
    LegacyModernScaleFactor = v5;
    v7 = L"P";
    for ( i = 0; i < 4; ++i )
    {
      if ( *(_DWORD *)v7 == v5 )
        break;
      v7 += 2;
    }
    v9 = ScaleIndexDiff + i;
    if ( v9 < 4 )
      LegacyModernScaleFactor = *(_DWORD *)&aP_1[2 * v9];
  }
  *a2 = LegacyModernScaleFactor;
}
