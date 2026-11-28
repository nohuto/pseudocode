/*
 * XREFs of sub_18050E1FC @ 0x18050E1FC
 * Callers:
 *     sub_18040A450 @ 0x18040A450 (sub_18040A450.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18050E1FC(DirectUI::Element *a1, _DWORD *a2, __int64 a3)
{
  int RootRelativeBounds; // r9d
  signed int LastError; // eax
  struct tagRECT hWnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  RootRelativeBounds = sub_18006DE60((__int64)a1, (__int64 *)&hWnd.left);
  if ( RootRelativeBounds >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&hWnd.left, &Rect) )
    {
      RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, &hWnd);
      if ( RootRelativeBounds >= 0 )
      {
        *(_DWORD *)a3 = Rect.left + hWnd.left + *a2;
        *(_DWORD *)(a3 + 4) = Rect.top + hWnd.top + a2[1];
      }
    }
    else
    {
      LastError = GetLastError();
      RootRelativeBounds = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)RootRelativeBounds;
}
