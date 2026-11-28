/*
 * XREFs of sub_1805347CC @ 0x1805347CC
 * Callers:
 *     sub_180531720 @ 0x180531720 (sub_180531720.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1805347CC(__int64 a1, int a2)
{
  int v3; // esi
  LRESULT v4; // rax
  WPARAM v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h]

  v3 = (*(_DWORD *)(a1 + 472) >> 14) & 1;
  LODWORD(v4) = *(_DWORD *)(a1 + 472) & 0xFFFFBFFF;
  v5 = 0LL;
  *(_DWORD *)(a1 + 472) = v4 | (a2 != 0 ? 0x4000 : 0);
  if ( *(_QWORD *)(a1 + 336) )
    LODWORD(v4) = api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 72), 4294967280LL, 1LL);
  v6 = *(_QWORD *)(a1 + 344);
  if ( v6 )
  {
    api_ms_win_shlwapi_ie_l1_1_0_165(v6, 4294967280LL, 640LL);
    v7 = *(_DWORD *)(a1 + 472);
    LODWORD(v4) = (v7 >> 14) & 1;
    if ( v3 != (_DWORD)v4 && (v7 & 0x1000) != 0 )
    {
      LODWORD(v4) = SendMessageW(*(HWND *)(a1 + 344), 0x418u, 0LL, 0LL);
      lParam[1] = 0LL;
      lParam[0] = 0x8000000800000030uLL;
      v11 = 0LL;
      v12 = 0LL;
      if ( (_DWORD)v4 )
      {
        v8 = (unsigned int)v4;
        do
        {
          v4 = SendMessageW(*(HWND *)(a1 + 344), 0x43Fu, v5, (LPARAM)lParam);
          if ( v4 != -1 )
          {
            if ( (*(_DWORD *)(a1 + 472) & 0x4000) != 0 )
              BYTE1(v11) &= ~0x10u;
            else
              BYTE1(v11) |= 0x10u;
            LODWORD(v4) = SendMessageW(*(HWND *)(a1 + 344), 0x440u, v5, (LPARAM)lParam);
          }
          ++v5;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  return v4;
}
