/*
 * XREFs of ?_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1804918E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1804919CC (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 */

__int64 __fastcall CISFBand::_OnHotItemChange(CISFBand *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v2; // rsi
  WPARAM idNew; // rbx
  int v5; // ebp
  int v6; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-3Ch]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( !*((_QWORD *)this + 29) || (a2->dwFlags & 2) == 0 )
    return CToolbarBand::_OnHotItemChange((CISFBand *)((char *)this - 104), a2);
  idNew = a2->idNew;
  v5 = SendMessageW(*((HWND *)this - 4), 0x1409u, 0LL, 0LL);
  SendMessageW(*((HWND *)this + 30), 0x41Du, idNew, (LPARAM)&lParam);
  v6 = v5;
  if ( SHIDWORD(lParam) < v5 )
    v6 = HIDWORD(lParam);
  GetClientRect(*((HWND *)this - 4), &Rect);
  if ( SHIDWORD(lParam) >= Rect.bottom - Rect.top + v5 )
    v6 += v9 - (Rect.bottom - Rect.top) - v5;
  if ( v6 != v5 )
    SendMessageW(*((HWND *)this - 4), 0x1408u, 0LL, v6);
  return v2;
}
