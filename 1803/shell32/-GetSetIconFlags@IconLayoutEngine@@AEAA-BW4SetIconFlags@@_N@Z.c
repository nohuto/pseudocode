/*
 * XREFs of ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18000F870
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18000F1F4 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18000F630 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D9A18 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1804D9F78 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconLayoutEngine::GetSetIconFlags(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // r8d
  char v3; // dl
  bool v4; // al
  unsigned int v5; // ecx
  __int64 result; // rax

  v2 = a2;
  v3 = *(_BYTE *)(a1 + 213);
  v4 = *(_BYTE *)(a1 + 212) || v3;
  v5 = v2 | 2;
  if ( !v4 )
    v5 = v2;
  result = v5 | 4;
  if ( !v3 )
    return v5;
  return result;
}
