/*
 * XREFs of ??$HNewAndZero@VCAppControlHost@@@DirectUI@@YGPAVCAppControlHost@@XZ @ 0x698DE2A5
 * Callers:
 *     ?Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DE1B9 (-Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::ElementWithHWND *DirectUI::HNewAndZero<CAppControlHost>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::ElementWithHWND *v1; // eax
  DirectUI::ElementWithHWND *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 236;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::ElementWithHWND *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::ElementWithHWND::ElementWithHWND(v1);
    *((_DWORD *)v2 + 52) = 0;
    *(_DWORD *)v2 = &CAppControlHost::`vftable'{for `HWNDFloat'};
    *((_DWORD *)v2 + 53) = &CAppControlHost::`vftable'{for `IAppControlCallback'};
    *((_DWORD *)v2 + 54) = &CAppControlHost::`vftable'{for `DirectUI::IElementListener'};
  }
  return v2;
}
