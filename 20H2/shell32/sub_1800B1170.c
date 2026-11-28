/*
 * XREFs of sub_1800B1170 @ 0x1800B1170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B1170(__int64 a1, int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 808) + 640LL))(*(_QWORD *)(a1 + 808), &v4);
  *a2 = (v4 >> 22) & 1;
  return 0LL;
}
