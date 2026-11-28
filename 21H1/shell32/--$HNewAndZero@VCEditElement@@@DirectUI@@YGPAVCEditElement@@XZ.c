/*
 * XREFs of ??$HNewAndZero@VCEditElement@@@DirectUI@@YGPAVCEditElement@@XZ @ 0x69BF36E3
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF3695 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::ElementWithHWND *DirectUI::HNewAndZero<CEditElement>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::ElementWithHWND *v1; // eax
  DirectUI::ElementWithHWND *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 292;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::ElementWithHWND *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::ElementWithHWND::ElementWithHWND(v1);
    *((_DWORD *)v2 + 52) = 0;
    *(_DWORD *)v2 = &CEditElement::`vftable'{for `HWNDFloat'};
    *((_DWORD *)v2 + 53) = &CEditElement::`vftable'{for `IPropertyControlSite'};
    *((_DWORD *)v2 + 54) = &CEditElement::`vftable'{for `IInputObjectSite'};
    *((_DWORD *)v2 + 55) = 1;
  }
  return v2;
}
