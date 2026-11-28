/*
 * XREFs of SHGetFileNameFromBrowse @ 0x1801F7230
 * Callers:
 *     GetFileNameFromBrowse @ 0x1801F71D0 (GetFileNameFromBrowse.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180201DE8 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1801F6C08 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 */

__int64 __fastcall SHGetFileNameFromBrowse(
        HWND a1,
        char *a2,
        unsigned int a3,
        char *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v10; // rbx
  WCHAR *v12; // rdi
  unsigned __int16 v15; // ax
  WCHAR v16; // cx
  WCHAR *v17; // rax
  WCHAR Buffer[16]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR v20[64]; // [rsp+60h] [rbp-2D8h] BYREF
  WCHAR v21[264]; // [rsp+E0h] [rbp-258h] BYREF

  v8 = a5;
  v10 = a6;
  v12 = a7;
  v15 = (unsigned __int16)a6;
  if ( (unsigned __int64)a5 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a5, Buffer, 10);
    v15 = (unsigned __int16)a6;
    v8 = Buffer;
  }
  if ( (unsigned __int64)a6 < 0x10000 )
  {
    LoadStringW(g_hinst, v15, v21, 260);
    v16 = v21[0];
    v17 = v21;
    while ( v16 )
    {
      if ( v16 == 35 )
        *v17 = 0;
      v16 = *++v17;
    }
    v10 = v21;
  }
  if ( ((unsigned __int64)a7 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a7, v20, 64);
    v12 = v20;
  }
  return _GetFileNameFromBrowsePszOnly(a1, a2, a3, a4, v8, v10, v12, a8);
}
