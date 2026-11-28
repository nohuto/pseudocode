/*
 * XREFs of sub_1803772C4 @ 0x1803772C4
 * Callers:
 *     sub_1803782CC @ 0x1803782CC (sub_1803782CC.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020F1A4 @ 0x18020F1A4 (sub_18020F1A4.c)
 */

__int64 __fastcall sub_1803772C4(__int64 a1, ITEMIDLIST *a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rcx
  _WORD *v6; // rax
  HANDLE v7; // rax
  signed int LastError; // eax
  signed int v9; // eax
  HGLOBAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  v3 = sub_180049148(a2, 0x8000u, String, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)(lstrlenW(String) + 1);
    v3 = sub_18020F1A4(v5, 64, 2 * v4, hMem);
    if ( v3 >= 0 )
    {
      v6 = GlobalLock(hMem[0]);
      sub_180055790(v6, (unsigned int)v4, (__int64)String);
      GlobalUnlock(hMem[0]);
      if ( OpenClipboard(*(HWND *)(a1 + 16)) )
      {
        v7 = SetClipboardData(0xDu, hMem[0]);
        if ( v7 != hMem[0] )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
            v3 = (unsigned __int16)LastError | 0x80070000;
        }
        CloseClipboard();
      }
      else
      {
        v9 = GetLastError();
        v3 = v9;
        if ( v9 > 0 )
          v3 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( v3 < 0 )
        GlobalFree(hMem[0]);
    }
  }
  return (unsigned int)v3;
}
