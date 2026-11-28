/*
 * XREFs of ??$HNewAndZero@VConflictItemTile@@@DirectUI@@YGPAVConflictItemTile@@XZ @ 0x69B1A7AE
 * Callers:
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A483 (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::AccessibleButton *DirectUI::HNewAndZero<ConflictItemTile>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::AccessibleButton *v1; // eax
  DirectUI::AccessibleButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 156;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::AccessibleButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v1);
    *(_DWORD *)v2 = &ConflictItemTile::`vftable';
    *((_DWORD *)v2 + 35) = 0;
    *((_DWORD *)v2 + 36) = 0;
  }
  return v2;
}
