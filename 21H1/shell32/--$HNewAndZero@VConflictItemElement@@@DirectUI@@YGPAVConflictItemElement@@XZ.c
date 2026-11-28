/*
 * XREFs of ??$HNewAndZero@VConflictItemElement@@@DirectUI@@YGPAVConflictItemElement@@XZ @ 0x69C2FC84
 * Callers:
 *     ??$CreateAndInit@VConflictItemElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2FAFA (--$CreateAndInit@VConflictItemElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<ConflictItemElement>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 144;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *((_DWORD *)v2 + 33) = 0;
    *(_DWORD *)v2 = &ConflictItemElement::`vftable';
    *((_DWORD *)v2 + 34) = 0;
  }
  return v2;
}
