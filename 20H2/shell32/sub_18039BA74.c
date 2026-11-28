/*
 * XREFs of sub_18039BA74 @ 0x18039BA74
 * Callers:
 *     sub_18039BB80 @ 0x18039BB80 (sub_18039BB80.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_18039BA74(__int64 a1)
{
  HWND v2; // rax
  int result; // eax
  HICON v4; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3D8h] BYREF

  *(_QWORD *)a1 = off_1805BF020;
  *(_QWORD *)(a1 + 8) = off_1805BF060;
  v2 = *(HWND *)(a1 + 24);
  if ( v2 )
  {
    Data.cbSize = 976;
    Data.hWnd = v2;
    memset(&Data.uID, 0, 0x3C0uLL);
    Shell_NotifyIconW(2u, &Data);
    DestroyWindow(*(HWND *)(a1 + 24));
  }
  sub_1800A6FD0((volatile __int64 *)(a1 + 112), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 96), 0LL);
  result = sub_1800A6FD0((volatile __int64 *)(a1 + 104), 0LL);
  v4 = *(HICON *)(a1 + 32);
  if ( v4 )
    return DestroyIcon(v4);
  return result;
}
