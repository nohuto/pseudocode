/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803DA930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803DAC84 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = *(_QWORD *)(a1 + 48);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v12);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 88LL))(v3, &v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v12 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v12, &v13);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 155LL;
        goto LABEL_11;
      }
      if ( v13 && *(_QWORD *)(a1 + 24) && (a3 & 0x10) != 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v14);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 161LL;
          goto LABEL_11;
        }
        if ( v14 != *(_OWORD *)(a1 + 80) )
        {
          *(_OWORD *)(a1 + 80) = v14;
          SetWindowPos(
            *(HWND *)(a1 + 24),
            0LL,
            *(_DWORD *)(a1 + 80),
            *(_DWORD *)(a1 + 84),
            *(_DWORD *)(a1 + 88) - *(_DWORD *)(a1 + 80),
            *(_DWORD *)(a1 + 92) - *(_DWORD *)(a1 + 84),
            0x14u);
          v10 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)(a1 - 8));
          if ( v10 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA6,
              (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              (const char *)(unsigned int)v10);
            ShowWindow(*(HWND *)(a1 + 24), 0);
          }
        }
      }
    }
    v8 = 0;
    goto LABEL_16;
  }
  v9 = 148LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v7);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v12);
  return v8;
}
