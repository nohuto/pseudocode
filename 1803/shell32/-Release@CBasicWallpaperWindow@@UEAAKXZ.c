/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180444150
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x180428010 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180441588 (--1CWallpaperRenderer@@QEAA@XZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::Release(CBasicWallpaperWindow *this, unsigned int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::~CWallpaperRenderer((CBasicWallpaperWindow *)((char *)this + 24), a2);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
