/*
 * XREFs of sub_1803DB524 @ 0x1803DB524
 * Callers:
 *     sub_1803D9508 @ 0x1803D9508 (sub_1803D9508.c)
 *     sub_1803D9908 @ 0x1803D9908 (sub_1803D9908.c)
 *     sub_1803DB33C @ 0x1803DB33C (sub_1803DB33C.c)
 *     sub_1803DB3B0 @ 0x1803DB3B0 (sub_1803DB3B0.c)
 *     sub_1803DB410 @ 0x1803DB410 (sub_1803DB410.c)
 *     sub_1803DB474 @ 0x1803DB474 (sub_1803DB474.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DB524(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805C1EC8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
