/*
 * XREFs of sub_1800BC800 @ 0x1800BC800
 * Callers:
 *     sub_1800BA7F0 @ 0x1800BA7F0 (sub_1800BA7F0.c)
 *     sub_1800BA964 @ 0x1800BA964 (sub_1800BA964.c)
 *     sub_1800C5EF0 @ 0x1800C5EF0 (sub_1800C5EF0.c)
 *     sub_1800CD970 @ 0x1800CD970 (sub_1800CD970.c)
 *     sub_1801334E0 @ 0x1801334E0 (sub_1801334E0.c)
 *     sub_1801334F0 @ 0x1801334F0 (sub_1801334F0.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BC800(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 28);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
