/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800B20DC
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18003E09C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800B206C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180053F04 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800C4180 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800C4918 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  __int64 v1; // rdx
  bool v3; // zf
  CDesktopWallpaper *v5; // rax
  CDesktopWallpaper *v6; // rdx
  HRESULT v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx

  v1 = *((_QWORD *)this + 53);
  v3 = v1 == 0;
  if ( !v1 )
  {
    v5 = (CDesktopWallpaper *)operator new(0x440uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5 ? CDesktopWallpaper::CDesktopWallpaper(v5) : 0LL;
    *((_QWORD *)this + 53) = v6;
    v3 = v6 == 0LL;
    if ( v6 )
    {
      v7 = CoRegisterClassObject(
             &CLSID_DesktopWallpaper,
             (LPUNKNOWN)(((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL)),
             4u,
             1u,
             (LPDWORD)v6 + 269);
      v10 = *((_QWORD *)this + 53);
      if ( v7 < 0 )
      {
        if ( v10 )
          CDesktopWallpaper::`scalar deleting destructor'(*((CDesktopWallpaper **)this + 53), v8);
        *((_QWORD *)this + 53) = 0LL;
        v11 = 0LL;
      }
      else
      {
        *(_QWORD *)(v10 + 1056) = *((_QWORD *)this + 17);
        *(_DWORD *)(v10 + 1064) = 11;
        *(_DWORD *)(v10 + 1068) = 1329;
        *(_DWORD *)(v10 + 1080) = ReadTransitionAnimationDuration(v9);
        v11 = *((_QWORD *)this + 53);
      }
      v3 = v11 == 0;
    }
  }
  return !v3;
}
