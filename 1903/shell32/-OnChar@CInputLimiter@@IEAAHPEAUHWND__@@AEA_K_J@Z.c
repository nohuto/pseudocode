/*
 * XREFs of ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180286974
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180287460 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1802867F4 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x18028684C (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x180286F68 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnChar(CInputLimiter *this, HWND a2, unsigned __int64 *a3, __int64 a4)
{
  WCHAR v5; // di
  LONG WindowLongW; // eax
  HWND v9; // rcx
  WPARAM v10; // r8
  int v11; // eax
  int IsValidChar; // eax
  int v13; // ecx
  LONG v15; // eax
  HWND v16; // rcx
  LPARAM v17; // [rsp+20h] [rbp-69h] BYREF
  __int64 v18; // [rsp+28h] [rbp-61h] BYREF
  int v19; // [rsp+30h] [rbp-59h]
  __int64 v20; // [rsp+38h] [rbp-51h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  LPARAM lParam; // [rsp+50h] [rbp-39h] BYREF
  WPARAM v23; // [rsp+58h] [rbp-31h] BYREF
  int v24; // [rsp+60h] [rbp-29h]
  int v25; // [rsp+6Ch] [rbp-1Dh]
  __int64 v26; // [rsp+80h] [rbp-9h]

  v5 = *(_WORD *)a3;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    memset_0(&v23, 0, 0x58uLL);
    lParam = *((_QWORD *)this + 9);
    WindowLongW = GetWindowLongW((HWND)lParam, -12);
    v9 = (HWND)*((_QWORD *)this + 7);
    v10 = WindowLongW;
    v11 = *((_DWORD *)this + 24) & 2;
    v23 = v10;
    v25 = v11;
    v24 = 2;
    SendMessageW(v9, 0x4Eu, v10, (LPARAM)&lParam);
    *((_QWORD *)this + 3) = v26;
  }
  if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
  {
    v5 = (unsigned __int16)CharUpperW((LPWSTR)v5);
  }
  else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
  {
    v5 = (unsigned __int16)CharLowerW((LPWSTR)v5);
  }
  IsValidChar = CInputLimiter::IsValidChar(this, v5);
  v13 = *((_DWORD *)this + 2);
  if ( IsValidChar )
  {
    if ( (v13 & 0x200) != 0 )
      CInputLimiter::HideToolTip((HWND *)this);
    *a3 = v5;
    return 1LL;
  }
  else
  {
    if ( (v13 & 0x100) != 0 )
    {
      memset_0(&v18, 0, 0x20uLL);
      v17 = *((_QWORD *)this + 9);
      v15 = GetWindowLongW((HWND)v17, -12);
      v16 = (HWND)*((_QWORD *)this + 7);
      v20 = *a3;
      v18 = v15;
      v19 = 3;
      v21 = a4;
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
