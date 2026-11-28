/*
 * XREFs of sub_180334994 @ 0x180334994
 * Callers:
 *     sub_1803360A0 @ 0x1803360A0 (sub_1803360A0.c)
 * Callees:
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 *     sub_180333FE4 @ 0x180333FE4 (sub_180333FE4.c)
 *     sub_1803340C8 @ 0x1803340C8 (sub_1803340C8.c)
 *     sub_1803341F4 @ 0x1803341F4 (sub_1803341F4.c)
 *     sub_1803343F8 @ 0x1803343F8 (sub_1803343F8.c)
 *     sub_18033460C @ 0x18033460C (sub_18033460C.c)
 */

__int64 __fastcall sub_180334994(__int64 a1, HWND a2, __int64 a3, WPARAM a4, LPARAM lParam)
{
  UINT v6; // edi
  HWND v9; // rcx

  v6 = a3;
  if ( (unsigned int)a3 > 0x4E )
  {
    if ( (_DWORD)a3 == 273 )
    {
      return sub_1803340C8(a1, a2, (unsigned __int16)a4, lParam, WORD1(a4));
    }
    else
    {
      if ( (_DWORD)a3 != 1024 )
      {
        if ( (_DWORD)a3 == 1025 )
        {
          sub_1803343F8(a1, (__int64)a2, a3, lParam);
        }
        else if ( (_DWORD)a3 == 1026 )
        {
          sub_1803334B4(a1);
        }
        return DefWindowProcW(a2, v6, a4, lParam);
      }
      return (int)sub_180333FE4(a1);
    }
  }
  else
  {
    switch ( (_DWORD)a3 )
    {
      case 0x4E:
        return sub_18033460C(a1, (__int64)a2, a3, lParam);
      case 1:
        return sub_1803341F4((char *)a1, a2);
      case 2:
        SetWindowLongPtrW(a2, 0, 0LL);
        *(_QWORD *)(a1 + 344) = 0LL;
        return DefWindowProcW(a2, v6, a4, lParam);
    }
    if ( (_DWORD)a3 != 5 )
    {
      if ( (_DWORD)a3 == 7 )
      {
        SetFocus(*(HWND *)(a1 + 352));
      }
      else if ( (_DWORD)a3 == 48 )
      {
        SendMessageW(*(HWND *)(a1 + 352), 0x30u, a4, lParam);
      }
      return DefWindowProcW(a2, v6, a4, lParam);
    }
    if ( !(_DWORD)a4 )
    {
      v9 = *(HWND *)(a1 + 352);
      if ( v9 )
        SetWindowPos(v9, 0LL, 0, 0, (__int16)lParam, SWORD1(lParam), 0x14u);
    }
    return 0LL;
  }
}
