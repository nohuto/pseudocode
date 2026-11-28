/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1805258E4
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BE3E0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800C5F40 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18005075C (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800CF4C0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801CB124 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x18050E328 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18050EE60 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051A8DC (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnContextMenu(CMenuStaticToolbar *this, __int64 a2, unsigned __int64 a3)
{
  HWND v5; // rcx
  LPARAM *p_lParam; // rsi
  int x; // r15d
  unsigned __int64 v8; // rdi
  int v9; // r12d
  int v10; // edi
  int v11; // eax
  int ButtonCmd; // eax
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  HMENU PopupMenu; // r14
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  CMBMsgFilter *MessageFilter; // rax
  HWND hwnd; // [rsp+20h] [rbp-59h]
  int v21; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-35h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-29h]
  __int128 v25; // [rsp+58h] [rbp-21h]
  __m128i si128; // [rsp+68h] [rbp-11h]
  tagPOINT Points; // [rsp+78h] [rbp-1h] BYREF
  tagPOINT lParam; // [rsp+80h] [rbp+7h] BYREF
  int v29; // [rsp+8Ch] [rbp+13h]
  int v30; // [rsp+90h] [rbp+17h] BYREF
  __int128 v31; // [rsp+94h] [rbp+1Bh]

  LockSetForegroundWindow(2u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 304LL) & 1) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    p_lParam = 0LL;
    Points = 0LL;
    if ( a3 == -1LL )
    {
      v11 = SendMessageW(v5, 0x447u, 0LL, 0LL);
      v10 = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0LL;
      }
      SendMessageW(*((HWND *)this + 2), 0x41Du, v11, (LPARAM)&lParam);
      MapWindowPoints(*((HWND *)this + 2), 0LL, &lParam, 2u);
      x = lParam.x;
      p_lParam = (LPARAM *)&lParam;
      v9 = v29;
    }
    else
    {
      x = (__int16)a3;
      Points.x = (__int16)a3;
      v8 = a3 >> 16;
      v9 = (__int16)v8;
      Points.y = (__int16)v8;
      MapWindowPoints(0LL, v5, &Points, 1u);
      v10 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Points);
    }
    if ( v10 >= 0 )
    {
      ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v10);
      v13 = (_QWORD *)((char *)this + 336);
      hwnd = (HWND)((char *)this + 336);
      if ( !(unsigned int)CMenuStaticToolbar::CallCB(this, ButtonCmd, 7u) )
      {
        if ( p_lParam )
        {
          v14 = *(_OWORD *)p_lParam;
          v30 = 20;
          v31 = v14;
        }
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          KillTimer(*((HWND *)this + 2), 0x800BuLL);
          CMenuBandState::HideTooltip(*(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL), 0);
          LODWORD(hwnd) = -1;
          (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, HWND, _DWORD))(*(_QWORD *)*v13 + 24LL))(
            *v13,
            PopupMenu,
            0LL,
            0LL,
            hwnd,
            0);
          v16 = TrackPopupMenuEx(
                  PopupMenu,
                  0x102u,
                  x,
                  v9,
                  *((HWND *)this + 2),
                  (LPTPMPARAMS)((unsigned __int64)&v30 & -(__int64)(p_lParam != 0LL)));
          v17 = *((_QWORD *)this + 2);
          v22 = 0;
          v23 = v17;
          v21 = 56;
          v24 = v16;
          v25 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          SetICIKeyModifiers(&v22);
          (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v13 + 32LL))(*v13, &v21);
          DestroyMenu(PopupMenu);
        }
        SafeRelease<IShellItemArray>((__int64 *)this + 42);
      }
    }
    goto LABEL_13;
  }
  return 0LL;
}
