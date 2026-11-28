/*
 * XREFs of sub_180533FD8 @ 0x180533FD8
 * Callers:
 *     sub_180533ED0 @ 0x180533ED0 (sub_180533ED0.c)
 *     sub_1805341D0 @ 0x1805341D0 (sub_1805341D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516018 @ 0x180516018 (sub_180516018.c)
 *     sub_1805342F0 @ 0x1805342F0 (sub_1805342F0.c)
 */

__int64 __fastcall sub_180533FD8(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebp
  int v6; // eax
  char v7; // si
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( (*(_BYTE *)(a2 + 32) & 0x21) == 0 )
  {
    GetClientRect(*(HWND *)(a1 + 72), &Rect);
    v5 = SendMessageW(*(HWND *)(a1 + 72), 0x419u, *(int *)(a2 + 28), 0LL);
    v6 = sub_180516018(*(HWND *)(a1 + 72), &Rect, v5);
    v7 = v6;
    if ( v6 )
    {
      if ( (SendMessageW(*(HWND *)(a1 + 72), 0x439u, 0LL, 0LL) & 0x80u) != 0LL )
      {
        if ( (v7 & 0xC) == 0 )
          return v2;
        goto LABEL_7;
      }
      if ( (v7 & 3) != 0 )
      {
LABEL_7:
        SendMessageW(*(HWND *)(a1 + 72), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
        LOBYTE(v2) = v5 == (unsigned int)SendMessageW(*(HWND *)(a1 + 72), 0x418u, 0LL, 0LL) - 1;
        sub_1805342F0(a1, (unsigned int)v2);
        return 1LL;
      }
    }
  }
  return v2;
}
