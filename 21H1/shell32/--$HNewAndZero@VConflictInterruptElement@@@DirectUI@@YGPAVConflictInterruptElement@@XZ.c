/*
 * XREFs of ??$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YGPAVConflictInterruptElement@@XZ @ 0x69B1A774
 * Callers:
 *     ??$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A43A (--$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0CollectedConflictTelemetry@@QAE@XZ @ 0x69B1B60A (--0CollectedConflictTelemetry@@QAE@XZ.c)
 */

DirectUI::Element *DirectUI::HNewAndZero<ConflictInterruptElement>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 220;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *(_DWORD *)v2 = &ConflictInterruptElement::`vftable';
    CollectedConflictTelemetry::CollectedConflictTelemetry((DirectUI::Element *)((char *)v2 + 132));
  }
  return v2;
}
