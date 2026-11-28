/*
 * XREFs of ??$HNewAndZero@VCCIDGroupControl@@@DirectUI@@YGPAVCCIDGroupControl@@XZ @ 0x698F011E
 * Callers:
 *     ??$CreateAndInit@VCCIDGroupControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F00D9 (--$CreateAndInit@VCCIDGroupControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CCIDGroupControl>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 156;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *(_DWORD *)v2 = &CCIDGroupControl::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 38) = 0;
    *((_DWORD *)v2 + 33) = &CCIDGroupControl::`vftable'{for `ILabelControlCallback'};
  }
  return v2;
}
