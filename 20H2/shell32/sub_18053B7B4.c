/*
 * XREFs of sub_18053B7B4 @ 0x18053B7B4
 * Callers:
 *     sub_1805397EC @ 0x1805397EC (sub_1805397EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_UNKNOWN **__fastcall sub_18053B7B4(__int64 a1, HWND a2, int a3, int a4, LPARAM a5, _WORD *a6)
{
  _UNKNOWN **result; // rax
  WPARAM v9; // r12
  HWND v11; // rbx
  __int128 v12; // xmm6
  __int16 v13; // r12
  _QWORD lParam[10]; // [rsp+48h] [rbp-69h] BYREF
  LPARAM v15[2]; // [rsp+98h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+A8h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+4Fh] BYREF

  result = &retaddr;
  v9 = a4;
  if ( a3 )
    v11 = *(HWND *)(a1 + 48);
  else
    v11 = *(HWND *)(a1 + 40);
  if ( v11 )
  {
    SendMessageW(v11, 0x411u, 0LL, 0LL);
    result = 0LL;
    if ( a6 )
    {
      if ( *a6 )
      {
        LODWORD(lParam[0]) = 72;
        *(_OWORD *)v15 = 0LL;
        memset((char *)lParam + 4, 0, 0x44uLL);
        if ( SendMessageW(v11, 0x43Au, 0LL, (LPARAM)lParam) )
          SendMessageW(v11, 0x433u, 0LL, (LPARAM)lParam);
        SendMessageW(a2, 0x433u, v9, (LPARAM)v15);
        v12 = *(_OWORD *)v15;
        MapWindowPoints(a2, 0LL, (LPPOINT)v15, 2u);
        LODWORD(lParam[0]) = 72;
        v13 = -3;
        HIDWORD(lParam[0]) = a3 != 0 ? 288 : 256;
        GetCursorPos(&Point);
        if ( !PtInRect((const RECT *)v15, Point) )
        {
          HIDWORD(lParam[0]) |= 0x20u;
          v13 = 1;
        }
        *(_OWORD *)&lParam[3] = v12;
        SendMessageW(
          v11,
          0x412u,
          0LL,
          ((unsigned __int64)(unsigned __int16)(WORD2(v15[1]) + v13) << 16) | (unsigned __int16)((LODWORD(v15[1])
                                                                                                + LODWORD(v15[0]))
                                                                                               / 2));
        lParam[1] = a2;
        lParam[2] = a2;
        SendMessageW(v11, 0x432u, 0LL, (LPARAM)lParam);
        lParam[6] = a6;
        SendMessageW(v11, 0x439u, 0LL, (LPARAM)lParam);
        SendMessageW(v11, 0x421u, 1uLL, a5);
        SetWindowPos(v11, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
        SendMessageW(v11, 0x411u, 1uLL, (LPARAM)lParam);
        result = (_UNKNOWN **)(*(_DWORD *)(a1 + 72) ^ (*(_DWORD *)(a1 + 72) ^ (8 * a3)) & 8 | 4u);
        *(_DWORD *)(a1 + 72) = (_DWORD)result;
      }
    }
  }
  return result;
}
