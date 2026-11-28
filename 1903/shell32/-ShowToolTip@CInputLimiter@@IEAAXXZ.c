/*
 * XREFs of ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x180286F68
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180286974 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180286B14 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x180286610 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 */

void __fastcall CInputLimiter::ShowToolTip(CInputLimiter *this)
{
  int v2; // eax
  bool v3; // zf
  HWND v4; // rdi
  LONG WindowLongW; // eax
  HWND v6; // rcx
  WPARAM v7; // r8
  int v8; // eax
  HWND v9; // rcx
  LPARAM v10[10]; // [rsp+20h] [rbp-79h] BYREF
  LPARAM lParam; // [rsp+70h] [rbp-29h] BYREF
  WPARAM v12; // [rsp+78h] [rbp-21h] BYREF
  int v13; // [rsp+80h] [rbp-19h]
  int v14; // [rsp+8Ch] [rbp-Dh]
  LPARAM v15; // [rsp+A8h] [rbp+Fh]
  LPARAM v16; // [rsp+B0h] [rbp+17h]
  WPARAM wParam; // [rsp+B8h] [rbp+1Fh]
  tagRECT Rect; // [rsp+D0h] [rbp+37h] BYREF

  if ( !*((_QWORD *)this + 10) )
    CInputLimiter::CreateToolTipWindow(this);
  GetWindowRect(*((HWND *)this + 9), &Rect);
  if ( (*((_BYTE *)this + 8) & 4) != 0 )
  {
    LOWORD(v2) = Rect.top;
  }
  else if ( (*((_BYTE *)this + 8) & 8) != 0 )
  {
    v2 = (Rect.bottom + Rect.top) / 2;
  }
  else
  {
    LOWORD(v2) = Rect.bottom;
  }
  SendMessageW(
    *((HWND *)this + 10),
    0x412u,
    0LL,
    (unsigned __int16)((Rect.right + Rect.left) / 2) | ((unsigned __int16)v2 << 16));
  memset_0(v10, 0, 0x48uLL);
  v3 = (*((_BYTE *)this + 96) & 0x70) == 0;
  LODWORD(v10[0]) = 72;
  v4 = (HWND)*((_QWORD *)this + 9);
  v10[1] = (LPARAM)v4;
  v10[2] = 1LL;
  if ( !v3 )
  {
    memset_0(&v12, 0, 0x58uLL);
    lParam = (LPARAM)v4;
    WindowLongW = GetWindowLongW(v4, -12);
    v6 = (HWND)*((_QWORD *)this + 7);
    v7 = WindowLongW;
    v8 = *((_DWORD *)this + 24) & 0x70;
    v12 = v7;
    v14 = v8;
    v13 = 1;
    SendMessageW(v6, 0x4Eu, v7, (LPARAM)&lParam);
    v9 = (HWND)*((_QWORD *)this + 10);
    v10[6] = v16;
    SendMessageW(v9, 0x439u, 0LL, (LPARAM)v10);
    if ( v15 || wParam )
      SendMessageW(*((HWND *)this + 10), 0x421u, wParam, v15);
  }
  SendMessageW(*((HWND *)this + 10), 0x411u, 1uLL, (LPARAM)v10);
  if ( *((_QWORD *)this + 11) )
    KillTimer(0LL, 0x1D8uLL);
  *((_QWORD *)this + 11) = SetTimer(*((HWND *)this + 9), 0x1D8uLL, *((_DWORD *)this + 16), 0LL);
}
