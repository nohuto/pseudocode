/*
 * XREFs of ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x180092D2C
 * Callers:
 *     ??1MetadataLayout@@UEAA@XZ @ 0x180092CD8 (--1MetadataLayout@@UEAA@XZ.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800D9F50 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800DA0B0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall MetadataLayout::_FreeLayoutObjects(DirectUI **this, void *a2)
{
  void *v3; // rdx
  DirectUI *v4; // rbx
  int v5; // eax
  DirectUI *v6; // rcx

  DirectUI::HFree(this[8], a2);
  this[8] = 0LL;
  v4 = this[5];
  if ( v4 )
  {
    v5 = *(_DWORD *)v4;
    if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
    {
      v6 = (DirectUI *)*((_QWORD *)v4 + 1);
      if ( v6 )
      {
        DirectUI::HFree(v6, v3);
        *((_QWORD *)v4 + 1) = 0LL;
        v5 = *(_DWORD *)v4;
      }
      *((_DWORD *)v4 + 4) = 0;
    }
    *(_DWORD *)v4 = v5 & 0xE0000000;
    DirectUI::HFree(v4, v3);
    this[5] = 0LL;
  }
}
