/*
 * XREFs of DPA_SetPtr @ 0x180100780
 * Callers:
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1800FE5E0 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?Unadvise@CExplorerBrowser@@UEAAJK@Z @ 0x1800FF7B0 (-Unadvise@CExplorerBrowser@@UEAAJK@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180429A04 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043C864 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18053E850 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     DPA_Grow @ 0x18052F710 (DPA_Grow.c)
 */

BOOL __stdcall DPA_SetPtr(HDPA hdpa, int i, void *p)
{
  __int64 v3; // rdi
  int v7; // esi

  v3 = i;
  if ( hdpa && (unsigned int)i <= 0x7FFFFFFE )
  {
    if ( i < *(_DWORD *)hdpa )
    {
LABEL_4:
      *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v3) = p;
      return 1;
    }
    v7 = i + 1;
    if ( DPA_Grow(hdpa, i + 1) )
    {
      memset_0((void *)(*((_QWORD *)hdpa + 1) + 8LL * *(int *)hdpa), 0, 8LL * ((int)v3 - *(_DWORD *)hdpa));
      *(_DWORD *)hdpa = v7;
      goto LABEL_4;
    }
  }
  return 0;
}
