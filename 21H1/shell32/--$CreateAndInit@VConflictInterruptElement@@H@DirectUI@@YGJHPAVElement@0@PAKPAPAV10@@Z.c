/*
 * XREFs of ??$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A43A
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@QBVOperationTileHeader@@PAVElement@DirectUI@@PAKPAPAV78@@Z @ 0x69B2D1A1 (-s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIC.c)
 * Callees:
 *     ??$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YGPAVConflictInterruptElement@@XZ @ 0x69B1A774 (--$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YGPAVConflictInterruptElement@@XZ.c)
 */

int __stdcall DirectUI::CreateAndInit<ConflictInterruptElement,int>(int a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // eax
  DirectUI::Element *v3; // esi
  int v4; // edi

  *a2 = 0;
  v2 = (DirectUI::Element *)DirectUI::HNewAndZero<ConflictInterruptElement>();
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v4 = DirectUI::Element::Initialize(v2, 0, 0, 0);
  if ( v4 < 0 )
    DirectUI::Element::Destroy(v3, 0);
  else
    *a2 = v3;
  return v4;
}
