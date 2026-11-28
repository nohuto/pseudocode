/*
 * XREFs of ?GetSlideshow@CModifiedState@@QEAAJPEAPEAVCFileSource@@@Z @ 0x18043E344
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18043F5CC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x18043F7E4 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CModifiedState::GetSlideshow(CModifiedState *this, struct CFileSource **a2)
{
  volatile signed __int32 *v2; // rax
  struct CFileSource *v3; // r8

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  v3 = (struct CFileSource *)v2;
  if ( v2 )
  {
    _InterlockedIncrement(v2);
    v3 = (struct CFileSource *)*((_QWORD *)this + 5);
  }
  *a2 = v3;
  return v2 == 0LL ? 0x80004005 : 0;
}
