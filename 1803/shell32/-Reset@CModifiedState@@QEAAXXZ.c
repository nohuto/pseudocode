/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ @ 0x18043ECE8
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18043EAF0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18043F5CC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x18043F71C (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180064400 (DPA_EnumCallback.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x18043D960 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     DPA_DeleteAllPtrs @ 0x1804B3900 (DPA_DeleteAllPtrs.c)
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
  DPA_EnumCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
  v3 = this[2];
  if ( v3 )
    g_pfn_DPA_DeleteAllPtrs(v3);
  DPA_EnumCallback(this[3], (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
  v4 = this[3];
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
  *((_DWORD *)this + 13) = 0;
}
