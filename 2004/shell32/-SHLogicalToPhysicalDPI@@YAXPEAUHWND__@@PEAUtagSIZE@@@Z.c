/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x18025067C
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180020068 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180252D90 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803BB6E0 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804F0A20 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057B31C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CD760 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPI(HWND a1, struct tagSIZE *a2)
{
  LONG v3; // eax
  int v4; // edx
  LONG cy; // ecx
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  SHComputeDPI(a1, &nNumerator, &v7);
  v3 = MulDiv(a2->cx, nNumerator, 96);
  v4 = v7;
  cy = a2->cy;
  a2->cx = v3;
  a2->cy = MulDiv(cy, v4, 96);
}
