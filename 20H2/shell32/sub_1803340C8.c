/*
 * XREFs of sub_1803340C8 @ 0x1803340C8
 * Callers:
 *     sub_180334994 @ 0x180334994 (sub_180334994.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330D68 @ 0x180330D68 (sub_180330D68.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 *     sub_180335DF8 @ 0x180335DF8 (sub_180335DF8.c)
 */

LRESULT __fastcall sub_1803340C8(__int64 a1, HWND a2, UINT a3, LPARAM a4, int a5)
{
  __int64 v5; // rsi
  unsigned __int16 v6; // di
  int v10; // ebp
  char v11; // al
  _DWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  v6 = a3;
  v10 = 1;
  if ( a5 )
  {
    if ( a3 == 256 && a5 == 1024 )
    {
      v11 = *(_BYTE *)(a1 + 704);
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) != 0 )
        {
          *(_BYTE *)(a1 + 704) = v11 & 0xFE;
          sub_180335B94(a1);
          sub_180335DF8(a1);
        }
        else
        {
          sub_180330D68(a1);
        }
      }
      v10 = 0;
    }
  }
  else if ( a3 == 177 )
  {
    v13[1] = -1;
    v13[0] = 0;
    sub_180335514(a1, v13);
  }
  else if ( a3 == 400 )
  {
    sub_180331698(a1);
  }
  else if ( a3 - 768 <= 4 )
  {
    SendMessageW(*(HWND *)(a1 + 352), a3, 0LL, 0LL);
    return DefWindowProcW(a2, 0x111u, (unsigned __int16)a5 | ((unsigned __int64)v6 << 16), a4);
  }
  if ( v10 )
    return DefWindowProcW(a2, 0x111u, (unsigned __int16)a5 | ((unsigned __int64)v6 << 16), a4);
  return v5;
}
