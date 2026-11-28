/*
 * XREFs of ??$HNewAndZero@VHWNDFloat@@@DirectUI@@YGPAVHWNDFloat@@XZ @ 0x69BEF8D7
 * Callers:
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YGJIIPAVElement@0@PAKPAPAV10@@Z @ 0x69BEF889 (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YGJIIPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::ElementWithHWND *DirectUI::HNewAndZero<HWNDFloat>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::ElementWithHWND *v1; // eax
  DirectUI::ElementWithHWND *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 212;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::ElementWithHWND *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::ElementWithHWND::ElementWithHWND(v1);
    *((_DWORD *)v2 + 52) = 0;
    *(_DWORD *)v2 = &HWNDFloat::`vftable';
  }
  return v2;
}
