/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B2C38
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804B2D14 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B2DD0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_EnumCallback @ 0x1800BFE70 (DPA_EnumCallback.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B155C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1804B301C (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804B338C (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     DPA_DeleteAllPtrs @ 0x18052D770 (DPA_DeleteAllPtrs.c)
 */

int __fastcall CModifiedState::SetWallpaper(CFileSource **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  struct _DPA *v6; // rcx
  const unsigned __int16 *v7; // rdx
  int EntryForMonitor; // eax
  char *Ptr; // rax

  *(_DWORD *)this |= 1u;
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(this[2], (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
      v6 = this[2];
      if ( v6 )
        g_pfn_DPA_DeleteAllPtrs(v6);
    }
    v7 = &pszStart;
    return CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v7 = a2;
    return CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
  }
  Ptr = (char *)g_pfn_DPA_GetPtr(this[2], EntryForMonitor);
  if ( !a3 )
    a3 = (unsigned __int16 *)&pszStart;
  return StringCchCopyW(Ptr, 260LL, (char *)a3);
}
