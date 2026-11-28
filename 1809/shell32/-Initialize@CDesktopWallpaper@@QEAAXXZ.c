/*
 * XREFs of ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x180085E2C
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A93C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B1910 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180083694 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180085ED0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

void __fastcall CDesktopWallpaper::Initialize(CDesktopWallpaper *this)
{
  HWND v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( !*((_BYTE *)this + 1085) )
  {
    *((_BYTE *)this + 1085) = 1;
    v2 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217856LL, 0x80000000LL, 0LL, this);
    *((_QWORD *)this + 1) = v2;
    CWallpaperRenderer::Initialize((CDesktopWallpaper *)((char *)this + 48), v2);
    SetTimer(*((HWND *)this + 1), 1uLL, 0x2710u, 0LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
    CRegistryChangeListener_CreateInstance(v4, v3);
  }
}
