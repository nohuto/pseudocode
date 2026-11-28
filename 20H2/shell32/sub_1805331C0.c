/*
 * XREFs of sub_1805331C0 @ 0x1805331C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053F180 @ 0x18053F180 (sub_18053F180.c)
 */

__int64 __fastcall sub_1805331C0(__int64 a1)
{
  int v2; // edi
  DWORD SysColor; // eax
  __int64 v4; // rax
  bool v5; // zf
  HWND v6; // rcx
  _DWORD lParam[4]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(a1 + 408) & 0x20) != 0 )
    *(_DWORD *)(a1 + 256) |= 0x2000u;
  v2 = sub_18053F180();
  if ( v2 >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 408) & 0x20) != 0 )
    {
      SysColor = GetSysColor(15);
      SendMessageW(*(HWND *)(a1 + 240), 0x458u, 0LL, SysColor);
    }
    SendMessageW(*(HWND *)(a1 + 240), 0x454u, 1uLL, 1LL);
    v4 = *(_QWORD *)(a1 + 232);
    if ( !v4 )
      v4 = *(_QWORD *)(a1 + 240);
    v5 = (*(_BYTE *)(a1 + 408) & 0x40) == 0;
    *(_QWORD *)(a1 - 32) = v4;
    if ( !v5 )
    {
      v6 = *(HWND *)(a1 + 240);
      lParam[0] = 12;
      *(_QWORD *)&lParam[1] = 0LL;
      *(_QWORD *)&lParam[1] = *(_QWORD *)(a1 + 428);
      SendMessageW(v6, 0x2002u, 0LL, (LPARAM)lParam);
    }
  }
  return (unsigned int)v2;
}
