/*
 * XREFs of ??$HNewAndZero@VOperationTileHost@@@DirectUI@@YGPAVOperationTileHost@@XZ @ 0x69B1A7EB
 * Callers:
 *     ?Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B1CA65 (-Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::HWNDElement *DirectUI::HNewAndZero<OperationTileHost>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::HWNDElement *v1; // eax
  DirectUI::HWNDElement *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 172;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::HWNDElement *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::HWNDElement::HWNDElement(v1);
    *(_DWORD *)v2 = &OperationTileHost::`vftable';
    *((_DWORD *)v2 + 42) = 0;
    *((_DWORD *)v2 + 41) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  }
  return v2;
}
