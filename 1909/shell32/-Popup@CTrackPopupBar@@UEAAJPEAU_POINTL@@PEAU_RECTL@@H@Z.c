/*
 * XREFs of ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180529920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x180529630 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180529DE4 (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 *     ?SelectFirstItem@CTrackPopupBar@@QEAAXXZ @ 0x180529F08 (-SelectFirstItem@CTrackPopupBar@@QEAAXXZ.c)
 */

__int64 __fastcall CTrackPopupBar::Popup(unsigned __int64 this, POINT *a2, struct _RECTL *a3, int a4)
{
  HMENU SubMenu; // rax
  POINT v10; // rcx
  HMONITOR v11; // rax
  LONG x; // edx
  LONG right; // eax
  LONG y; // eax
  LONG bottom; // ecx
  __int128 v16; // xmm0
  TPMPARAMS *lptpm; // r13
  __int64 v18; // rcx
  int v19; // esi
  int v20; // r15d
  unsigned __int64 v21; // rcx
  CTrackPopupBar *v22; // rcx
  int v23; // edx
  unsigned int v24; // ebx
  CMenuAgent *v25; // rcx
  HMENU hMenu; // [rsp+30h] [rbp-49h]
  HWND phwnd; // [rsp+38h] [rbp-41h] BYREF
  __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  CMenuAgent *v29; // [rsp+48h] [rbp-31h]
  __int64 v30; // [rsp+50h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+58h] [rbp-21h] BYREF
  int v32; // [rsp+80h] [rbp+7h] BYREF
  __int128 v33; // [rsp+84h] [rbp+Bh]

  if ( !*(_QWORD *)(this + 40) )
    return 2147500037LL;
  SubMenu = GetSubMenu(*(HMENU *)(this + 136), *(_DWORD *)(this + 128));
  phwnd = 0LL;
  hMenu = SubMenu;
  memset_0(&mi, 0, sizeof(mi));
  v10 = *a2;
  mi.cbSize = 40;
  v11 = MonitorFromPoint(v10, 2u);
  GetMonitorInfoW(v11, &mi);
  x = a2->x;
  right = mi.rcMonitor.right;
  if ( a2->x >= mi.rcMonitor.right )
  {
    a2->x = mi.rcMonitor.right;
    x = right;
  }
  y = a2->y;
  bottom = mi.rcMonitor.bottom;
  if ( y >= mi.rcMonitor.bottom )
  {
    a2->y = mi.rcMonitor.bottom;
    y = bottom;
  }
  if ( x <= mi.rcMonitor.left )
    a2->x = mi.rcMonitor.left;
  if ( y <= mi.rcMonitor.top )
    a2->y = mi.rcMonitor.top;
  if ( a3 )
  {
    v16 = (__int128)*a3;
    v32 = 20;
    v33 = v16;
  }
  lptpm = (TPMPARAMS *)((unsigned __int64)&v32 & -(__int64)(a3 != 0LL));
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, *(unsigned __int16 *)(this + 128) | 0x100000LL, *(_QWORD *)(this + 136));
  SendMessageW(*(HWND *)(this + 144), *(_DWORD *)(this + 160), 0LL, 0LL);
  IUnknown_GetWindow(*(IUnknown **)(this + 56), &phwnd);
  v18 = *(_QWORD *)(this + 56);
  v19 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v20 = 320;
  v30 = 0LL;
  if ( (int)IUnknown_Exec(v18, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, &v28) >= 0 )
  {
    v21 = (unsigned __int64)v29;
    if ( (_WORD)v28 == 3 )
      v20 = ((unsigned int)v29 & 0xFFFFFFFD) != 0 ? 0x140 : 0;
    if ( (_DWORD)v29 )
    {
      v21 = (unsigned int)((_DWORD)v29 - 1);
      if ( (_DWORD)v29 == 1 )
      {
        v19 = 0x2000;
      }
      else
      {
        v21 = (unsigned int)((_DWORD)v29 - 2);
        if ( (_DWORD)v29 == 2 )
        {
          v19 = 1024;
        }
        else if ( (_DWORD)v29 == 3 )
        {
          v19 = 4096;
        }
      }
    }
    else
    {
      v19 = 2048;
    }
  }
  CMenuAgent::Init(
    (CMenuAgent *)v21,
    *(void **)(this + 152),
    (struct CTrackPopupBar *)(this - 136),
    *(struct IMenuPopup **)(this + 40),
    *(HWND *)(this + 144),
    phwnd);
  if ( (a4 & 2) != 0 )
    CTrackPopupBar::SelectFirstItem(v22);
  v23 = v20 | 8;
  if ( (a4 & 0x4000000) == 0 )
    v23 = v20;
  v24 = TrackPopupMenuEx(hMenu, v19 | v23, a2->x, a2->y, *(HWND *)(this + 144), lptpm);
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, 0xFFFF0000uLL, 0LL);
  CMenuAgent::Reset(v25, *(const void **)(this + 152));
  (*(void (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(this + 40) + 80LL))(
    *(_QWORD *)(this + 40),
    this & -(__int64)(this != 136),
    0LL);
  if ( v24 )
    SendMessageW(*(HWND *)(this + 144), 0x111u, v24, 0LL);
  return 1LL;
}
