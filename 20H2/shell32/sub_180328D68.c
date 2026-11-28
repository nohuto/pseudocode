/*
 * XREFs of sub_180328D68 @ 0x180328D68
 * Callers:
 *     sub_1803296A0 @ 0x1803296A0 (sub_1803296A0.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180422F70 @ 0x180422F70 (sub_180422F70.c)
 *     sub_180423010 @ 0x180423010 (sub_180423010.c)
 *     sub_180424230 @ 0x180424230 (sub_180424230.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180328D68(__int64 (__fastcall **a1)(char *), _QWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_QWORD *)(*a1)(&v3) == *a2;
}
