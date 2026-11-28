/*
 * XREFs of sub_18039BFB4 @ 0x18039BFB4
 * Callers:
 *     sub_18039BC60 @ 0x18039BC60 (sub_18039BC60.c)
 *     sub_18039BE7C @ 0x18039BE7C (sub_18039BE7C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18039BFB4(_QWORD *a1)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  HICON IconW; // rax
  __int64 v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)a1[3];
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 6;
    memset(&Data.uCallbackMessage, 0, 0x3B8uLL);
    IconW = (HICON)a1[4];
    if ( !IconW )
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    v5 = a1[14];
    Data.hIcon = IconW;
    if ( v5 )
    {
      sub_180055790(Data.szTip, 128LL, v5);
      Data.uFlags |= 0x80u;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
