/*
 * XREFs of ??$HNewAndZero@VCPropertyButton@@@DirectUI@@YGPAVCPropertyButton@@XZ @ 0x69BF6FE4
 * Callers:
 *     ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF6F97 (--$CreateAndInit@VCPropertyButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Button *DirectUI::HNewAndZero<CPropertyButton>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Button *v1; // eax
  DirectUI::Button *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 140;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Button *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Button::Button(v1);
    *(_DWORD *)v2 = &CPropertyButton::`vftable';
    *((_DWORD *)v2 + 34) = 0;
  }
  return v2;
}
