/*
 * XREFs of sub_1800B23A0 @ 0x1800B23A0
 * Callers:
 *     sub_180044F88 @ 0x180044F88 (sub_180044F88.c)
 *     sub_18004550C @ 0x18004550C (sub_18004550C.c)
 *     sub_180045700 @ 0x180045700 (sub_180045700.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_18005B1E0 @ 0x18005B1E0 (sub_18005B1E0.c)
 *     sub_180096284 @ 0x180096284 (sub_180096284.c)
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     sub_18012E390 @ 0x18012E390 (sub_18012E390.c)
 *     sub_18012E3A0 @ 0x18012E3A0 (sub_18012E3A0.c)
 *     sub_18012E3B0 @ 0x18012E3B0 (sub_18012E3B0.c)
 *     sub_1801DCE54 @ 0x1801DCE54 (sub_1801DCE54.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B23A0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 92);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
