/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077844
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800777EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416A74 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1804148D0 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180427F28 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x18043DB20 (--0CDesktopWallpaper@@QEAA@XZ.c)
 */

bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  __int64 v1; // rdx
  bool v3; // zf
  CDesktopWallpaper *v5; // rax
  CDesktopWallpaper *v6; // rdx
  HRESULT v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rdx

  v1 = *((_QWORD *)this + 54);
  v3 = v1 == 0;
  if ( !v1 )
  {
    v5 = (CDesktopWallpaper *)operator new(0x440uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5 ? CDesktopWallpaper::CDesktopWallpaper(v5) : 0LL;
    *((_QWORD *)this + 54) = v6;
    v3 = v6 == 0LL;
    if ( v6 )
    {
      v7 = CoRegisterClassObject(
             &CLSID_DesktopWallpaper,
             (LPUNKNOWN)(((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL)),
             4u,
             1u,
             (LPDWORD)v6 + 269);
      v9 = *((_QWORD *)this + 54);
      if ( v7 < 0 )
      {
        if ( v9 )
          CDesktopWallpaper::`scalar deleting destructor'(*((CDesktopWallpaper **)this + 54), v8);
        *((_QWORD *)this + 54) = 0LL;
        v10 = 0LL;
      }
      else
      {
        *(_QWORD *)(v9 + 1056) = *((_QWORD *)this + 17);
        *(_DWORD *)(v9 + 1064) = 11;
        *(_DWORD *)(v9 + 1068) = 1329;
        *(_DWORD *)(v9 + 1080) = ReadTransitionAnimationDuration();
        v10 = *((_QWORD *)this + 54);
      }
      v3 = v10 == 0;
    }
  }
  return !v3;
}
