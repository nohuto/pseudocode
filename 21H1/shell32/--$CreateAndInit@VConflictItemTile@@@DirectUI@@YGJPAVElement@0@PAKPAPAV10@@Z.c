/*
 * XREFs of ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A483
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@PAVElement@DirectUI@@PAKPAPAV89@@Z @ 0x69B2D1FE (-s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperat.c)
 * Callees:
 *     ??$HNewAndZero@VConflictItemTile@@@DirectUI@@YGPAVConflictItemTile@@XZ @ 0x69B1A7AE (--$HNewAndZero@VConflictItemTile@@@DirectUI@@YGPAVConflictItemTile@@XZ.c)
 */

int __stdcall DirectUI::CreateAndInit<ConflictItemTile>(DirectUI::Element **a1)
{
  DirectUI::AccessibleButton *v1; // eax
  DirectUI::Element *v2; // esi
  int v3; // edi

  *a1 = 0;
  v1 = (DirectUI::AccessibleButton *)DirectUI::HNewAndZero<ConflictItemTile>();
  v2 = v1;
  if ( !v1 )
    return -2147024882;
  v3 = DirectUI::AccessibleButton::Initialize(v1, 0, 0);
  if ( v3 < 0 )
    DirectUI::Element::Destroy(v2, 0);
  else
    *a1 = v2;
  return v3;
}
