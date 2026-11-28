/*
 * XREFs of ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180391B80
 * Callers:
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x180391DEC (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803FA6A4 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x180481A88 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180047490 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801CDC84 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801DC65C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x180392780 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall SHTrackContextMenu(
        struct IContextMenu *a1,
        HWND a2,
        int a3,
        int a4,
        int y,
        struct tagTPMPARAMS *lptpm)
{
  HMENU PopupMenu; // rbp
  signed int Error; // ebx
  unsigned __int16 *v12; // rcx
  HWND hwnd; // rsi
  UINT v14; // edi
  BOOL v15; // eax
  __int16 v16; // di
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-C4h] BYREF
  HWND v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  int v22; // [rsp+68h] [rbp-A0h]

  PopupMenu = CreatePopupMenu();
  if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, _DWORD))a1->lpVtbl->QueryContextMenu)(
              a1,
              PopupMenu,
              0LL,
              1LL,
              0x7FFF,
              0);
    if ( Error >= 0 )
    {
      if ( a2 )
      {
        hwnd = a2;
      }
      else
      {
        hwnd = _CreateWindowForContextMenu(a1);
        if ( hwnd )
          goto LABEL_9;
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
      {
LABEL_9:
        v14 = a3 & 0xFFFFFE7F | 0x100;
        if ( (unsigned int)IsBiDiLocalizedSystemEx(v12) )
          v14 |= 0x8000u;
        _SHPrettyMenu(PopupMenu);
        v15 = TrackPopupMenuEx(PopupMenu, v14, a4, y, hwnd, lptpm);
        v16 = v15;
        if ( v15 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_15;
        }
        memset_0(&v18, 0, 0x68uLL);
        v18 = 104;
        v22 = 1;
        v21 = (unsigned __int16)(v16 - 1);
        v20 = hwnd;
        v19 = 0x4000000;
        SetICIKeyModifiers(&v19);
        ((void (__fastcall *)(struct IContextMenu *, int *))a1->lpVtbl->InvokeCommand)(a1, &v18);
LABEL_15:
        if ( !a2 )
          DestroyWindow(hwnd);
      }
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)Error;
}
