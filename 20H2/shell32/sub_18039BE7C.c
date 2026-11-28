/*
 * XREFs of sub_18039BE7C @ 0x18039BE7C
 * Callers:
 *     sub_18039BD40 @ 0x18039BD40 (sub_18039BD40.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18039BFB4 @ 0x18039BFB4 (sub_18039BFB4.c)
 *     sub_18039C088 @ 0x18039C088 (sub_18039C088.c)
 */

__int64 __fastcall sub_18039BE7C(__int64 a1)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v3 = (HWND)SHCORE_188(sub_18039C4C0, 0LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 24) = v3;
    if ( v3 )
    {
      Data.cbSize = 976;
      Data.hWnd = v3;
      Data.uID = 0;
      Data.uFlags = 1;
      Data.uCallbackMessage = 1124;
      memset(&Data.hIcon, 0, 0x3B0uLL);
      if ( Shell_NotifyIconW(0, &Data) )
      {
        Data.hWnd = *(HWND *)(a1 + 24);
        Data.cbSize = 976;
        Data.uID = 0;
        Data.uFlags = 1;
        Data.uCallbackMessage = 1124;
        memset(&Data.hIcon, 0, 0x3B0uLL);
        Data.uTimeout = 4;
        if ( Shell_NotifyIconW(4u, &Data) )
        {
          sub_18039BFB4(a1);
          sub_18039C088(a1);
          return v1;
        }
      }
      DestroyWindow(*(HWND *)(a1 + 24));
      *(_QWORD *)(a1 + 24) = 0LL;
    }
    return (unsigned int)-2147467259;
  }
  return v1;
}
