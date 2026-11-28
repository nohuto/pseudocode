/*
 * XREFs of sub_1800EA084 @ 0x1800EA084
 * Callers:
 *     sub_1800EA900 @ 0x1800EA900 (sub_1800EA900.c)
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800EA18C @ 0x1800EA18C (sub_1800EA18C.c)
 *     sub_1800EA21C @ 0x1800EA21C (sub_1800EA21C.c)
 *     sub_1800EAB80 @ 0x1800EAB80 (sub_1800EAB80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800EA084(__int64 a1)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = *(HWND *)(a1 + 1128);
  *(_QWORD *)(a1 + 1128) = 0LL;
  sub_1800A41B8((__int64)v1, (__int64)sub_1800ECE00, 0LL);
  v3 = 0;
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *(_DWORD *)(a1 + 1344), *(_DWORD *)(a1 + 1344), 1u) )
  {
    if ( Msg.message == *(_DWORD *)(a1 + 1344) )
    {
      if ( Msg.wParam )
        sub_180111ECC((LPVOID)Msg.wParam);
      if ( Msg.lParam )
        sub_1800A7830((LPVOID)Msg.lParam, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180103850, 0LL);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  sub_1800EA18C(a1, v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = *(HWND *)(a1 + 1280);
  if ( v5 )
    DestroyWindow(v5);
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 )
  {
    v7 = *(void **)(v6 + 32);
    *(_DWORD *)(v6 + 24) = 1;
    if ( v7 )
      SetEvent(v7);
    sub_1800EA21C(a1 + 72);
  }
  return sub_1800EAB80(a1);
}
