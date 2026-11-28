/*
 * XREFs of sub_18006C028 @ 0x18006C028
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_180075FD4 @ 0x180075FD4 (sub_180075FD4.c)
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_18008AADC @ 0x18008AADC (sub_18008AADC.c)
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 *     sub_1800BCBD4 @ 0x1800BCBD4 (sub_1800BCBD4.c)
 *     sub_1800C2CD0 @ 0x1800C2CD0 (sub_1800C2CD0.c)
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 *     sub_1801E7D30 @ 0x1801E7D30 (sub_1801E7D30.c)
 *     sub_1801E8160 @ 0x1801E8160 (sub_1801E8160.c)
 *     sub_1801EB110 @ 0x1801EB110 (sub_1801EB110.c)
 *     sub_1801EC140 @ 0x1801EC140 (sub_1801EC140.c)
 *     sub_1801EDC30 @ 0x1801EDC30 (sub_1801EDC30.c)
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1801F363C @ 0x1801F363C (sub_1801F363C.c)
 *     sub_1801F4460 @ 0x1801F4460 (sub_1801F4460.c)
 *     sub_1801F68A0 @ 0x1801F68A0 (sub_1801F68A0.c)
 *     sub_1801F7B50 @ 0x1801F7B50 (sub_1801F7B50.c)
 *     sub_1801FA654 @ 0x1801FA654 (sub_1801FA654.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FC510 @ 0x1801FC510 (sub_1801FC510.c)
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 *     sub_1801FFA78 @ 0x1801FFA78 (sub_1801FFA78.c)
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 *     sub_1802005A0 @ 0x1802005A0 (sub_1802005A0.c)
 *     sub_1802009CC @ 0x1802009CC (sub_1802009CC.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006C028(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(a1, &v2);
    return v2;
  }
  return result;
}
