/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1801DC2E0
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18001788C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801DE7FC (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x18032607C (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x180455020 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D2418 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D94 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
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
