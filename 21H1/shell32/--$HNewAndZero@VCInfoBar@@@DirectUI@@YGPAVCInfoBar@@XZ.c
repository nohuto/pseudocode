/*
 * XREFs of ??$HNewAndZero@VCInfoBar@@@DirectUI@@YGPAVCInfoBar@@XZ @ 0x69BF2761
 * Callers:
 *     ??$CreateAndInit@VCInfoBar@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF2714 (--$CreateAndInit@VCInfoBar@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CInfoBar>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 152;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *((_DWORD *)v2 + 37) = 0;
    *(_DWORD *)v2 = &CInfoBar::`vftable';
  }
  return v2;
}
