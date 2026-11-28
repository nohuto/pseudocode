/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1804148D0
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077844 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804146F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18043ED5C (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180441588 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x1804BF424 (-Release@CSlideshow@@QEAAKXZ.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CSlideshow *v2; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  CDesktopWallpaper::RevokeClassObject(this);
  v2 = (CSlideshow *)*((_QWORD *)this + 130);
  *((_QWORD *)this + 130) = 0LL;
  if ( v2 )
    CSlideshow::Release(v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  CZeroInitNew::operator delete(this);
  return this;
}
