/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ @ 0x1804DAA40
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804DA780 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804DB474 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804DB5F4 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180025120 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x1800AEF70 (DPA_EnumCallback.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804D9500 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

void __fastcall CModifiedState::Reset(CFileSource **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  SafeRelease<CFileSource>(this + 5);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  DPA_EnumCallback(this[2], (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DPA_DeleteAllPtrs(v2);
  DPA_EnumCallback(this[3], (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
  v3 = this[3];
  if ( v3 )
    g_pfn_DPA_DeleteAllPtrs(v3);
  *((_DWORD *)this + 13) = 0;
}
