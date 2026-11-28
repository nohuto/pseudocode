/*
 * XREFs of sub_18006568C @ 0x18006568C
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_180067870 @ 0x180067870 (sub_180067870.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_1800C4960 @ 0x1800C4960 (sub_1800C4960.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 *     sub_18042BAC0 @ 0x18042BAC0 (sub_18042BAC0.c)
 *     sub_18042C1E0 @ 0x18042C1E0 (sub_18042C1E0.c)
 *     sub_18042C2E0 @ 0x18042C2E0 (sub_18042C2E0.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 *     sub_180432A30 @ 0x180432A30 (sub_180432A30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006568C(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-28h] BYREF
  int v3; // [rsp+44h] [rbp-24h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, __int64 *, int *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      1LL,
      &v2,
      &v4,
      &v3);
    return v2;
  }
  return result;
}
