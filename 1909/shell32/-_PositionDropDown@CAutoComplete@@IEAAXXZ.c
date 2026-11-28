/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4C70
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D3D4C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4B48 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800D552C (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4FAC (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800D5084 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800D57D8 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::_PositionDropDown(HWND *this)
{
  LONG left; // r15d
  int v3; // r13d
  LONG bottom; // esi
  unsigned int v5; // ebx
  LONG top; // eax
  unsigned int v7; // ebx
  signed int v8; // ecx
  HWND v9; // rcx
  int v10; // r14d
  int cy; // ebx
  HMONITOR v12; // rax
  int v13; // eax
  int v14; // eax
  int v15; // r15d
  HWND v16; // rcx
  HWND v17; // rcx
  int v18; // r12d
  bool v19; // zf
  LONG v20; // ebx
  int v21; // [rsp+48h] [rbp-39h] BYREF
  int v22; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v24; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v25[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(this[141], &Rect);
  left = Rect.left;
  v3 = 0;
  bottom = Rect.bottom;
  if ( (*((_BYTE *)this + 1252) & 4) == 0 )
  {
    v5 = (unsigned int)SendMessageW(this[161], 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    *((_DWORD *)this + 329) = v5 + 2 * GetSystemMetrics(6);
    memset_0(&lParam, 0, sizeof(lParam));
    SendMessageW(this[160], 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *((_DWORD *)this + 328) = top;
    if ( this[150] )
    {
      v7 = (unsigned int)SendMessageW(this[161], 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v8 = v7 + 2 * GetSystemMetrics(6);
      if ( *((_DWORD *)this + 329) > v8 )
        *((_DWORD *)this + 329) = v8;
    }
  }
  v9 = this[141];
  v10 = *((_DWORD *)this + 328);
  cy = *((_DWORD *)this + 329);
  v21 = 0;
  v12 = MonitorFromWindow(v9, 2u);
  if ( v12 )
  {
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v12, &lParam) )
    {
      v13 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( v10 <= lParam.rcMonitor.right - lParam.rcMonitor.left )
        v13 = v10;
      v10 = v13;
      v14 = lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom + Rect.top;
      if ( cy <= v14 )
        v14 = cy;
      cy = v14;
      if ( bottom + v14 > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v20 = lParam.rcMonitor.bottom;
        }
        else
        {
          v21 = 1;
          bottom = Rect.top - v14;
          v20 = Rect.top;
          if ( Rect.top - v14 <= 0 )
            bottom = 0;
        }
        cy = v20 - bottom;
      }
    }
  }
  v15 = *((_DWORD *)this + 318) + left;
  v16 = this[172];
  v22 = 1;
  *((_BYTE *)this + 1392) = 0;
  if ( v16 )
  {
    if ( (*(int (__fastcall **)(HWND, HWND, int *))(*(_QWORD *)v16 + 56LL))(v16, this[160], &v22) >= 0 && v22 )
    {
      v17 = this[172];
      v25[2] = v10 + v15;
      v25[0] = v15;
      v25[3] = cy + bottom;
      v25[1] = bottom;
      v24 = 0LL;
      if ( (*(unsigned int (__fastcall **)(HWND, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v17 + 48LL))(
             v17,
             v25,
             &Rect,
             &v24,
             &v21) )
      {
        goto LABEL_18;
      }
      v15 = v24;
      v10 = DWORD2(v24) - v24;
      bottom = DWORD1(v24);
      cy = HIDWORD(v24) - DWORD1(v24);
    }
    *((_BYTE *)this + 1392) = 1;
  }
LABEL_18:
  v18 = *((_DWORD *)this + 331) & 1;
  LOBYTE(v3) = v21 != 0;
  v19 = v22 == 0;
  *((_DWORD *)this + 331) ^= ((unsigned __int8)v21 ^ (unsigned __int8)*((_DWORD *)this + 331)) & 1;
  if ( v19 )
  {
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    CAutoComplete::_CleanUpVisibleStateData((CAutoComplete *)this);
  }
  else
  {
    SetWindowPos(this[160], 0LL, v15, bottom, v10, cy, 0x50u);
  }
  if ( v18 != v3 )
    CAutoComplete::_UpdateGrip((CAutoComplete *)this);
}
