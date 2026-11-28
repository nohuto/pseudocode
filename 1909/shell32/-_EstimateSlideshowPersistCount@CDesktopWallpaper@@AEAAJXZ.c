/*
 * XREFs of ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804B4FF0
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804B39E0 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800533C8 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3240 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x18053B4F8 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_EstimateSlideshowPersistCount(CDesktopWallpaper *this)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v4; // rax
  int v5; // ecx
  unsigned int **v6; // rax
  unsigned int *v7; // rax
  CFileSource *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 131);
  v2 = 0;
  if ( v1 && (*(_BYTE *)v1 & 8) != 0 )
  {
    v4 = *(_QWORD *)(v1 + 40);
    v5 = -2147467259;
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4);
      v4 = *(_QWORD *)(v1 + 40);
      v5 = 0;
    }
    v9 = (CFileSource *)v4;
    if ( v5 >= 0 )
    {
      v6 = *(unsigned int ***)(v4 + 16);
      if ( v6 )
      {
        v7 = *v6;
        if ( v7 )
          v2 = *v7;
      }
      ++v2;
      SafeRelease<CFileSource>(&v9);
    }
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    return (unsigned int)CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 130));
  }
  return v2;
}
