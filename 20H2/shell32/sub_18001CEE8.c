/*
 * XREFs of sub_18001CEE8 @ 0x18001CEE8
 * Callers:
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18005E730 @ 0x18005E730 (sub_18005E730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001CEE8(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)sub_18005E730(a1, &v4, 0LL) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v3);
  v1 = v3;
  sub_180005630(&v4);
  return v1;
}
