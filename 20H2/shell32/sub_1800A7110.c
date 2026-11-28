/*
 * XREFs of sub_1800A7110 @ 0x1800A7110
 * Callers:
 *     sub_1800122E8 @ 0x1800122E8 (sub_1800122E8.c)
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_180078374 @ 0x180078374 (sub_180078374.c)
 *     sub_1800A6AB0 @ 0x1800A6AB0 (sub_1800A6AB0.c)
 *     sub_1800A6B84 @ 0x1800A6B84 (sub_1800A6B84.c)
 *     sub_1800C5954 @ 0x1800C5954 (sub_1800C5954.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_180280810 @ 0x180280810 (sub_180280810.c)
 *     sub_180283358 @ 0x180283358 (sub_180283358.c)
 *     sub_1802A08C8 @ 0x1802A08C8 (sub_1802A08C8.c)
 *     sub_1802A947C @ 0x1802A947C (sub_1802A947C.c)
 *     sub_1803A2F60 @ 0x1803A2F60 (sub_1803A2F60.c)
 *     sub_1803E83B4 @ 0x1803E83B4 (sub_1803E83B4.c)
 *     sub_18041CDC8 @ 0x18041CDC8 (sub_18041CDC8.c)
 *     sub_18041CEA0 @ 0x18041CEA0 (sub_18041CEA0.c)
 *     sub_180463234 @ 0x180463234 (sub_180463234.c)
 *     sub_18049820C @ 0x18049820C (sub_18049820C.c)
 *     sub_180499AA0 @ 0x180499AA0 (sub_180499AA0.c)
 *     sub_1804E0BE4 @ 0x1804E0BE4 (sub_1804E0BE4.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_180582438 @ 0x180582438 (sub_180582438.c)
 *     sub_180582510 @ 0x180582510 (sub_180582510.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A7110(__int64 a1, __int64 a2, void *a3, SIZE_T a4, _QWORD *a5)
{
  LPVOID v6; // rax
  LPVOID v7; // rbx
  unsigned __int64 v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-18h] BYREF

  v6 = CoTaskMemRealloc(a3, a4);
  *a5 = v6;
  v7 = v6;
  if ( !v6 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(LPMALLOC, LPVOID))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    if ( v8 > a4 )
      memset((void *)(a4 + *a5), 0, v8 - a4);
  }
  return 0LL;
}
