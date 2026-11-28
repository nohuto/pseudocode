/*
 * XREFs of ??$HNewAndZero@VSyncProviderRecycleBinLinks@@@DirectUI@@YGPAVSyncProviderRecycleBinLinks@@XZ @ 0x698E5C8F
 * Callers:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E5BF8 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKP.c)
 * Callees:
 *     <none>
 */

DirectUI::Button *DirectUI::HNewAndZero<SyncProviderRecycleBinLinks>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Button *v1; // eax
  DirectUI::Button *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 152;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Button *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Button::Button(v1);
    *(_DWORD *)v2 = &SyncProviderRecycleBinLinks::`vftable';
    *((_DWORD *)v2 + 34) = 0;
    *((_DWORD *)v2 + 36) = 0;
    *((_DWORD *)v2 + 37) = 0;
    *((_DWORD *)v2 + 35) = 31;
  }
  return v2;
}
