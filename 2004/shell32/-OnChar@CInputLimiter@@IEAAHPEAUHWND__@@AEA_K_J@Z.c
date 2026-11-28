/*
 * XREFs of ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1802B6568
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1802B7050 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1802B63E4 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x1802B643C (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x1802B6B54 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnChar(CInputLimiter *this, HWND a2, unsigned __int64 *a3, __int64 a4)
{
  WCHAR *v5; // rdi
  LONG WindowLongW; // eax
  HWND v9; // rcx
  WPARAM v10; // r8
  int v11; // eax
  int IsValidChar; // eax
  int v13; // ecx
  LONG v15; // eax
  HWND v16; // rcx
  LPARAM v17; // [rsp+20h] [rbp-69h] BYREF
  __int128 v18; // [rsp+28h] [rbp-61h]
  __int128 v19; // [rsp+38h] [rbp-51h]
  LPARAM lParam; // [rsp+50h] [rbp-39h] BYREF
  WPARAM v21; // [rsp+58h] [rbp-31h] BYREF
  int v22; // [rsp+60h] [rbp-29h]
  int v23; // [rsp+6Ch] [rbp-1Dh]
  __int64 v24; // [rsp+80h] [rbp-9h]

  v5 = (WCHAR *)*(unsigned __int16 *)a3;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    memset_0(&v21, 0, 0x58uLL);
    lParam = *((_QWORD *)this + 9);
    WindowLongW = GetWindowLongW((HWND)lParam, -12);
    v9 = (HWND)*((_QWORD *)this + 7);
    v10 = WindowLongW;
    v11 = *((_DWORD *)this + 24) & 2;
    v21 = v10;
    v23 = v11;
    v22 = 2;
    SendMessageW(v9, 0x4Eu, v10, (LPARAM)&lParam);
    *((_QWORD *)this + 3) = v24;
  }
  if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharUpperW(v5);
  }
  else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharLowerW(v5);
  }
  IsValidChar = CInputLimiter::IsValidChar(this, (WCHAR)v5);
  v13 = *((_DWORD *)this + 2);
  if ( IsValidChar )
  {
    if ( (v13 & 0x200) != 0 )
      CInputLimiter::HideToolTip((HWND *)this);
    *a3 = (unsigned __int16)v5;
    return 1LL;
  }
  else
  {
    if ( (v13 & 0x100) != 0 )
    {
      v17 = *((_QWORD *)this + 9);
      v18 = 0LL;
      v19 = 0LL;
      v15 = GetWindowLongW((HWND)v17, -12);
      v16 = (HWND)*((_QWORD *)this + 7);
      *(_QWORD *)&v19 = *a3;
      *(_QWORD *)&v18 = v15;
      DWORD2(v18) = 3;
      *((_QWORD *)&v19 + 1) = a4;
      SendMessageW(v16, 0x4Eu, v15, (LPARAM)&v17);
      v13 = *((_DWORD *)this + 2);
    }
    if ( (v13 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v13 = *((_DWORD *)this + 2);
    }
    if ( (v13 & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
    return 0LL;
  }
}
