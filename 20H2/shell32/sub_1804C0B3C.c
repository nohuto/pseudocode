/*
 * XREFs of sub_1804C0B3C @ 0x1804C0B3C
 * Callers:
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180250AF0 @ 0x180250AF0 (sub_180250AF0.c)
 */

void __fastcall sub_1804C0B3C(__int64 a1, WCHAR *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  va_list Arguments; // [rsp+40h] [rbp-C0h] BYREF
  va_list v7; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[200]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v9[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v5 = sub_180250AF0(v4);
    if ( v5 <= 1 )
    {
      if ( v5 == 1 )
      {
        if ( (int)sub_180031084(*(__int64 **)(a1 + 56), 0, (LPITEMIDLIST *)&Arguments) >= 0 )
        {
          if ( (int)sub_180049148((ITEMIDLIST *)Arguments, 1u, v9, 0x104u, 0LL) >= 0 )
          {
            v7 = (va_list)v9;
            if ( LoadStringW(hInstance, (*(_DWORD *)(a1 + 44) != 0) + 30375, Buffer, 200) )
              FormatMessageW(0x2400u, Buffer, 0, 0, a2, 0x1CCu, &v7);
          }
          CoTaskMemFree(Arguments);
        }
      }
      else
      {
        LoadStringW(hInstance, (*(_DWORD *)(a1 + 44) != 0) + 30306, a2, 460);
      }
    }
    else
    {
      Arguments = (va_list)v5;
      if ( LoadStringW(hInstance, (*(_DWORD *)(a1 + 44) != 0) + 30377, Buffer, 200) > 0 )
        FormatMessageW(0x2400u, Buffer, 0, 0, a2, 0x1CCu, &Arguments);
    }
  }
}
