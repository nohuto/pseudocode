/*
 * XREFs of sub_18031E18C @ 0x18031E18C
 * Callers:
 *     sub_18031DBE0 @ 0x18031DBE0 (sub_18031DBE0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_18031DECC @ 0x18031DECC (sub_18031DECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031E18C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64); // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v5 = 0LL;
    v3 = sub_1801BE820(a1, a2, &v5);
    if ( v3 >= 0 )
    {
      v3 = sub_18031DECC(a1, (__int64)v5);
      if ( v3 >= 0 )
        v3 = (**v5)(v5, &unk_180603C00, a1 + 40);
    }
    sub_180005630((__int64 *)&v5);
  }
  return (unsigned int)v3;
}
