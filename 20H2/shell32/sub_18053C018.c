/*
 * XREFs of sub_18053C018 @ 0x18053C018
 * Callers:
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 */

__int64 __fastcall sub_18053C018(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  WPARAM v6; // rsi
  HWND v7; // rdi
  HWND v8; // r15
  int v9; // ebp
  int v10; // eax
  LPARAM v11; // r9
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v14; // [rsp+28h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 224);
  v6 = *(unsigned __int16 *)(a2 + 16);
  v7 = *(HWND *)(v4 + 16);
  v8 = *(HWND *)(v2 + 16);
  if ( !*(_QWORD *)(a1 + 232) )
  {
    sub_1800AD43C(a1, v2);
    v2 = *(_QWORD *)(a1 + 216);
    v4 = *(_QWORD *)(a1 + 224);
  }
  if ( v2 != v4 )
  {
    lParam = 0LL;
    *(_DWORD *)(a1 + 336) |= 0x100000u;
    SendMessageW(v8, 0x45Fu, v6, (LPARAM)&lParam + 4);
    SendMessageW(v7, 0x45Fu, v6, (LPARAM)&lParam);
    v9 = HIDWORD(lParam);
    if ( SHIDWORD(lParam) > 0 == (int)lParam > 0 )
    {
      if ( SHIDWORD(lParam) <= 0 )
      {
        if ( (*(_DWORD *)(a1 + 336) & 0x10000) != 0 )
          MessageBeep(0);
        else
          sub_18053B718(a1, 1u);
      }
    }
    else
    {
      if ( (int)lParam > 0 )
        v9 = lParam;
      else
        v7 = v8;
      *(_DWORD *)(a2 + 8) = 0;
      SendMessageW(v7, 0x45Au, v6, (LPARAM)&v14);
      v10 = SendMessageW(v7, 0x419u, (int)v14, 0LL);
      v11 = 324LL;
      if ( v9 != 1 )
        v11 = 68LL;
      SendMessageW(v7, 0x45Eu, v10, v11);
    }
    *(_DWORD *)(a1 + 336) &= ~0x100000u;
  }
  return 0LL;
}
