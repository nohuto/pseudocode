/*
 * XREFs of sub_1800BAE64 @ 0x1800BAE64
 * Callers:
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     ResultCallBack @ 0x1800A9F00 (ResultCallBack.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800BAEE8 @ 0x1800BAEE8 (sub_1800BAEE8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1800BAE64(_QWORD *lpMem)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  DWORD *v4; // rax
  LPVOID *v5; // rcx

  v2 = (HWND)lpMem[4];
  if ( v2 )
  {
    DestroyWindow(v2);
    lpMem[4] = 0LL;
  }
  sub_1800BAEE8(lpMem);
  v4 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v3);
  TlsSetValue(*v4, 0LL);
  v5 = (LPVOID *)lpMem[1];
  if ( v5 )
  {
    sub_180069B90(v5);
    lpMem[1] = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
