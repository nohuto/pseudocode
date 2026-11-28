/*
 * XREFs of sub_1800B6388 @ 0x1800B6388
 * Callers:
 *     sub_180065C90 @ 0x180065C90 (sub_180065C90.c)
 *     sub_1800B61A4 @ 0x1800B61A4 (sub_1800B61A4.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x1800B61F8 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z.c)
 *     sub_18042FCF4 @ 0x18042FCF4 (sub_18042FCF4.c)
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 *     sub_1804328F4 @ 0x1804328F4 (sub_1804328F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B6388(__int64 a1)
{
  unsigned int v1; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 880) + 520LL))(*(_QWORD *)(a1 + 880), &hWnd) >= 0 )
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  return v1;
}
