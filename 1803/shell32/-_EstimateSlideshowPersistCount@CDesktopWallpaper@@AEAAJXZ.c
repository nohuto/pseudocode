/*
 * XREFs of ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x18043F7E4
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18043E1E0 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x18043D960 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetSlideshow@CModifiedState@@QEAAJPEAPEAVCFileSource@@@Z @ 0x18043E344 (-GetSlideshow@CModifiedState@@QEAAJPEAPEAVCFileSource@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18043F780 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1804BE85C (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_EstimateSlideshowPersistCount(CDesktopWallpaper *this)
{
  unsigned int v2; // ebx
  CModifiedState *v3; // rcx
  unsigned int **v4; // rax
  unsigned int *v5; // rax
  struct CFileSource *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (CModifiedState *)*((_QWORD *)this + 131);
  if ( v3 && (*(_BYTE *)v3 & 8) != 0 )
  {
    if ( (int)CModifiedState::GetSlideshow(v3, &v7) >= 0 )
    {
      v4 = (unsigned int **)*((_QWORD *)v7 + 2);
      if ( v4 )
      {
        v5 = *v4;
        if ( v5 )
          v2 = *v5;
      }
      ++v2;
      SafeRelease<CFileSource>(&v7);
    }
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    return (unsigned int)CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 130));
  }
  return v2;
}
