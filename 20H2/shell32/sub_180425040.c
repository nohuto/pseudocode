/*
 * XREFs of sub_180425040 @ 0x180425040
 * Callers:
 *     sub_180424DB8 @ 0x180424DB8 (sub_180424DB8.c)
 * Callees:
 *     sub_180424D80 @ 0x180424D80 (sub_180424D80.c)
 *     sub_180425A24 @ 0x180425A24 (sub_180425A24.c)
 */

__int64 __fastcall sub_180425040(__int64 a1)
{
  __int64 v2; // rcx
  HHOOK v3; // rcx
  HICON v4; // rax

  sub_180425A24(a1 + 256);
  v2 = *(_QWORD *)(a1 + 720);
  if ( v2 )
    sub_180424D80(v2);
  v3 = *(HHOOK *)(a1 + 712);
  if ( v3 )
  {
    UnhookWindowsHookEx(v3);
    *(_QWORD *)(a1 + 712) = 0LL;
    TlsSetValue(dword_1806D5510, 0LL);
  }
  v4 = (HICON)SendMessageW(*(HWND *)(a1 + 648), 0x7Fu, 0LL, 0LL);
  if ( v4 )
    DestroyIcon(v4);
  return 0LL;
}
