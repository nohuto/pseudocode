/*
 * XREFs of sub_1801B6A94 @ 0x1801B6A94
 * Callers:
 *     SheGetDirA @ 0x1801B69E0 (SheGetDirA.c)
 *     SheSetCurDrive @ 0x1801B6C30 (SheSetCurDrive.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B6B64 @ 0x1801B6B64 (sub_1801B6B64.c)
 */

_BOOL8 __fastcall sub_1801B6A94(int a1, __int64 a2)
{
  __int16 v4; // di
  __int64 v5; // rax
  _WORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h]

  if ( !a1 )
  {
    GetCurrentDirectoryW(0x104u, (LPWSTR)a2);
    return 0LL;
  }
  v7 = 58;
  v4 = a1 + 64;
  v6[0] = 61;
  v6[1] = a1 + 64;
  v5 = sub_1801B6B64(v6);
  if ( v5 )
  {
    if ( (int)sub_18002B728((_WORD *)a2, 260LL, v5) < 0 )
      return 1LL;
  }
  else
  {
    *(_WORD *)a2 = v4;
    *(_DWORD *)(a2 + 2) = 6029370;
    *(_WORD *)(a2 + 6) = 0;
  }
  return GetFileAttributesW((LPCWSTR)a2) == -1;
}
