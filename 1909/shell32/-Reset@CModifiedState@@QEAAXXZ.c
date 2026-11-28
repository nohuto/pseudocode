/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ @ 0x1804B44C0
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804B4200 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B4E08 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804B4F84 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180017440 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x1800470C0 (DPA_EnumCallback.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3240 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

void __fastcall CModifiedState::Reset(CFileSource **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  SafeRelease<CFileSource>(this + 5);
  v2 = this[2];
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  DPA_EnumCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0LL);
  v3 = this[2];
  if ( v3 )
    g_pfn_DPA_DeleteAllPtrs(v3);
  DPA_EnumCallback(this[3], (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
  v4 = this[3];
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
  *((_DWORD *)this + 13) = 0;
}
