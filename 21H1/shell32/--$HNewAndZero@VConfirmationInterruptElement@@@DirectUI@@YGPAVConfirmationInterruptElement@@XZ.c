/*
 * XREFs of ??$HNewAndZero@VConfirmationInterruptElement@@@DirectUI@@YGPAVConfirmationInterruptElement@@XZ @ 0x69B1A73E
 * Callers:
 *     ??$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A3F1 (--$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<ConfirmationInterruptElement>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 136;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *(_DWORD *)v2 = &ConfirmationInterruptElement::`vftable';
    *((_DWORD *)v2 + 33) = 0;
  }
  return v2;
}
