/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B4928
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804B4A04 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B4AC0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180017440 (DPA_DeleteAllPtrs.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     DPA_EnumCallback @ 0x1800470C0 (DPA_EnumCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3240 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1804B4D0C (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804B507C (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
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
      DPA_EnumCallback(this[2], (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0LL);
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
