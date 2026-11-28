/*
 * XREFs of McTemplateU0zqqq @ 0x18053BDD4
 * Callers:
 *     ?BeginWallpaperChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180539B60 (-BeginWallpaperChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180539F00 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A340 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A4F0 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A6B0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StopWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A7D0 (-StopWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A8E0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053AAF0 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180096A6C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqq(__int64 a1, __int64 a2, const wchar_t *a3, int a4, char a5, char a6)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  _BYTE v9[16]; // [rsp+30h] [rbp-19h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+48h] [rbp-1h]
  int v12; // [rsp+4Ch] [rbp+3h]
  int *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  char *v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  char *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  v19 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = (unsigned int)(2 * v6 + 2);
  }
  else
  {
    v7 = 10LL;
  }
  v12 = 0;
  v11 = v7;
  if ( !a3 )
    a3 = L"NULL";
  v14 = 4LL;
  v10 = a3;
  v13 = &v19;
  v16 = 4LL;
  v15 = &a5;
  v18 = 4LL;
  v17 = &a6;
  return McGenEventWrite(
           v7,
           &Shell_DesktopBackgroundSlideshow_Workitem_Info,
           (__int64)a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
