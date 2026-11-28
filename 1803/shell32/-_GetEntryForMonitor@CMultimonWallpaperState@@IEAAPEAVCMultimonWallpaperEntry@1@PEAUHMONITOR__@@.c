/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x180063CBC
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063D98 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x1800DED1C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 */

struct CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::_GetEntryForMonitor(
        HDPA *this,
        HMONITOR a2)
{
  __int64 v2; // rbx
  int i; // edi
  PVOID Ptr; // rax
  HMONITOR v7; // rcx

  v2 = 0LL;
  for ( i = 0; i < (int)CDSA_Base<int>::GetItemCount(this); ++i )
  {
    Ptr = g_pfn_DPA_GetPtr(*this, i);
    v7 = (HMONITOR)*((_QWORD *)Ptr + 185);
    if ( v7 && v7 == a2 )
      return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr;
  }
  return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)v2;
}
