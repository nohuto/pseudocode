/*
 * XREFs of ??$HNewAndZero@VCExplorerBrowserHost@@@DirectUI@@YGPAVCExplorerBrowserHost@@XZ @ 0x69BFC17C
 * Callers:
 *     ?Create@CExplorerBrowserHost@@SGJIIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x69BFC477 (-Create@CExplorerBrowserHost@@SGJIIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::HWNDHost *DirectUI::HNewAndZero<CExplorerBrowserHost>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::HWNDHost *v1; // eax
  DirectUI::HWNDHost *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 212;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::HWNDHost *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::HWNDHost::HWNDHost(v1);
    *((_DWORD *)v2 + 52) = 0;
    *(_DWORD *)v2 = &CExplorerBrowserHost::`vftable';
  }
  return v2;
}
