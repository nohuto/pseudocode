/*
 * XREFs of ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z @ 0x1804DE99C
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z @ 0x1804D9E70 (-GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorNumber(CWallpaperRenderer *this, int a2, unsigned int *a3)
{
  HDPA *v3; // rcx
  char v4; // bl
  unsigned int v6; // edi
  _DWORD *Ptr; // rax

  v3 = (HDPA *)*((_QWORD *)this + 2);
  v4 = 0;
  v6 = -2147467259;
  if ( v3 )
  {
    Ptr = g_pfn_DPA_GetPtr(*v3, a2);
    if ( Ptr )
    {
      v4 = 1;
      *a3 = Ptr[374];
    }
    return v4 == 0 ? 0x80004005 : 0;
  }
  return v6;
}
