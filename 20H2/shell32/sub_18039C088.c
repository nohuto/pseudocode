/*
 * XREFs of sub_18039C088 @ 0x18039C088
 * Callers:
 *     sub_18039BBD0 @ 0x18039BBD0 (sub_18039BBD0.c)
 *     sub_18039BE7C @ 0x18039BE7C (sub_18039BE7C.c)
 *     sub_18039C1B4 @ 0x18039C1B4 (sub_18039C1B4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18039C088(__int64 a1)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = *(HWND *)(a1 + 24);
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 144;
    memset(&Data.uCallbackMessage, 0, 0x3B8uLL);
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
      sub_180055790(Data.szInfoTitle, 64LL, v4);
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 )
      sub_180055790(Data.szInfo, 256LL, v5);
    Data.dwInfoFlags = *(_DWORD *)(a1 + 88);
    Data.uTimeout = *(_DWORD *)(a1 + 40);
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
