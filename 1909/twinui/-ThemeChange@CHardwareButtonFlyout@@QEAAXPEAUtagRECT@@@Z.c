/*
 * XREFs of ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18040AC94
 * Callers:
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1803FBFE4 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180408D50 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180407B68 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1804098C8 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x18040B1DC (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x18040B90C (IsolationAwareLoadIconWithScaleDown.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x180414540 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180418480 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::ThemeChange(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  int v3; // eax
  int v4; // edi
  HICON v5; // rcx
  HICON v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  HICON v9; // rcx
  HICON v10; // rcx
  HICON v11; // rcx
  HICON v12; // rcx
  int v13; // eax
  int v14; // edi
  HICON v15; // rcx
  HICON v16; // rcx
  CHardwareButtonFlyout *v17; // rcx
  int v18; // eax
  __int64 v19; // rdi
  HICON v20; // rdx
  HICON v21; // rax
  __int64 v22; // rax
  CTransportControlsManager *v23; // rcx

  if ( !*((_BYTE *)this + 240) )
    return;
  CHardwareButtonFlyout::ReloadStyleSheet((DirectUI::TouchHWNDElement **)this);
  ScaleRelativePixelsForDevice(0LL);
  v4 = v3;
  v5 = (HICON)*((_QWORD *)this + 24);
  if ( v5 )
    DestroyIcon(v5);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5402, v4, v4, (__int64)this + 192);
  v6 = (HICON)*((_QWORD *)this + 26);
  if ( v6 )
    DestroyIcon(v6);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5404, v4, v4, (__int64)this + 208);
  v7 = (HICON)*((_QWORD *)this + 25);
  if ( v7 )
    DestroyIcon(v7);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5403, v4, v4, (__int64)this + 200);
  v8 = (HICON)*((_QWORD *)this + 27);
  if ( v8 )
    DestroyIcon(v8);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5405, v4, v4, (__int64)this + 216);
  v9 = (HICON)*((_QWORD *)this + 20);
  if ( v9 )
    DestroyIcon(v9);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5406, v4, v4, (__int64)this + 160);
  v10 = (HICON)*((_QWORD *)this + 22);
  if ( v10 )
    DestroyIcon(v10);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5408, v4, v4, (__int64)this + 176);
  v11 = (HICON)*((_QWORD *)this + 21);
  if ( v11 )
    DestroyIcon(v11);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5407, v4, v4, (__int64)this + 168);
  v12 = (HICON)*((_QWORD *)this + 23);
  if ( v12 )
    DestroyIcon(v12);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5409, v4, v4, (__int64)this + 184);
  ScaleRelativePixelsForDevice(0LL);
  v14 = v13;
  v15 = (HICON)*((_QWORD *)this + 28);
  if ( v15 )
    DestroyIcon(v15);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5411, v14, v14, (__int64)this + 224);
  v16 = (HICON)*((_QWORD *)this + 29);
  if ( v16 )
    DestroyIcon(v16);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5412, v14, v14, (__int64)this + 232);
  v18 = CHardwareButtonFlyout::UseDarkIcons(v17);
  switch ( *((_DWORD *)this + 92) )
  {
    case 1:
      v19 = *((_QWORD *)this + 43);
      if ( v18 )
        v20 = (HICON)*((_QWORD *)this + 26);
      else
        v20 = (HICON)*((_QWORD *)this + 24);
LABEL_40:
      v21 = DuplicateIcon(0LL, v20);
      if ( v19 )
      {
        DUI_SetElementIcon(v19, v21);
        *((_DWORD *)this + 100) = 1;
      }
      break;
    case 2:
      v19 = *((_QWORD *)this + 43);
      if ( v18 )
        v20 = (HICON)*((_QWORD *)this + 27);
      else
        v20 = (HICON)*((_QWORD *)this + 25);
      goto LABEL_40;
    case 3:
      v19 = *((_QWORD *)this + 44);
      if ( v18 )
        v20 = (HICON)*((_QWORD *)this + 22);
      else
        v20 = (HICON)*((_QWORD *)this + 20);
      goto LABEL_40;
    case 4:
      v19 = *((_QWORD *)this + 44);
      v20 = (HICON)*((_QWORD *)this + 23);
      goto LABEL_40;
    case 5:
      v19 = *((_QWORD *)this + 45);
      if ( v18 )
        v20 = (HICON)*((_QWORD *)this + 29);
      else
        v20 = (HICON)*((_QWORD *)this + 28);
      goto LABEL_40;
  }
  v22 = *((_QWORD *)this + 9);
  if ( v22 && *(_BYTE *)(v22 + 77) )
  {
    v23 = *(CTransportControlsManager **)(v22 + 88);
    if ( v23 )
      CTransportControlsManager::_BindAlbumArt(v23);
  }
  *((_DWORD *)this + 100) = 1;
  CHardwareButtonFlyout::ChangeWindowPosition(this, a2);
}
