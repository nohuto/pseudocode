/*
 * XREFs of ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x180491478
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18048F3A0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180490DE0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CISFBand::_GetIdealSize(CISFBand *this, LPARAM *a2)
{
  HWND v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // r14
  unsigned __int16 v7; // r15d^2
  unsigned __int16 v8; // bx
  HWND v9; // rcx
  WPARAM v10; // r8
  int v11; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  v4 = (HWND)*((_QWORD *)this + 43);
  if ( v4 )
  {
    v5 = SendMessageW(v4, 0x43Au, 0LL, 0LL);
    v6 = v5;
    v7 = HIWORD(v5);
    v8 = v5;
  }
  else
  {
    v8 = 16;
    v7 = 16;
    v6 = 16;
  }
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( a2 )
  {
    Rect.right = *(_DWORD *)a2;
    Rect.bottom = *((_DWORD *)a2 + 1);
  }
  else
  {
    v9 = (HWND)*((_QWORD *)this + 43);
    if ( v9 )
      GetClientRect(v9, &Rect);
  }
  if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
  {
    if ( Rect.right - Rect.left <= v6 )
      LODWORD(lParam) = v8;
    else
      LODWORD(lParam) = Rect.right - Rect.left;
    v10 = 1LL;
  }
  else
  {
    v11 = v7;
    if ( Rect.bottom - Rect.top > v7 )
      v11 = Rect.bottom - Rect.top;
    v10 = 0LL;
    HIDWORD(lParam) = v11;
  }
  SendMessageW(*((HWND *)this + 43), 0x463u, v10, (LPARAM)&lParam);
  if ( a2 )
    *a2 = lParam;
  result = (unsigned int)lParam;
  if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
    return HIDWORD(lParam);
  return result;
}
