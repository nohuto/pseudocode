/*
 * XREFs of sub_140033950 @ 0x140033950
 * Callers:
 *     sub_14000DBD0 @ 0x14000DBD0 (sub_14000DBD0.c)
 *     sub_14000F74C @ 0x14000F74C (sub_14000F74C.c)
 *     sub_140030EA8 @ 0x140030EA8 (sub_140030EA8.c)
 *     sub_14007B344 @ 0x14007B344 (sub_14007B344.c)
 *     sub_14007B51C @ 0x14007B51C (sub_14007B51C.c)
 *     sub_14007B6A8 @ 0x14007B6A8 (sub_14007B6A8.c)
 *     sub_14007B9D4 @ 0x14007B9D4 (sub_14007B9D4.c)
 *     sub_14007BAB0 @ 0x14007BAB0 (sub_14007BAB0.c)
 *     sub_14007BC3C @ 0x14007BC3C (sub_14007BC3C.c)
 *     sub_14007BF20 @ 0x14007BF20 (sub_14007BF20.c)
 *     sub_14007C4C0 @ 0x14007C4C0 (sub_14007C4C0.c)
 *     sub_14007C794 @ 0x14007C794 (sub_14007C794.c)
 *     sub_14007CA48 @ 0x14007CA48 (sub_14007CA48.c)
 *     sub_14007CCB8 @ 0x14007CCB8 (sub_14007CCB8.c)
 *     sub_14007D450 @ 0x14007D450 (sub_14007D450.c)
 *     sub_14007D5DC @ 0x14007D5DC (sub_14007D5DC.c)
 *     sub_14007D694 @ 0x14007D694 (sub_14007D694.c)
 *     sub_14007D80C @ 0x14007D80C (sub_14007D80C.c)
 *     sub_14007D8E0 @ 0x14007D8E0 (sub_14007D8E0.c)
 *     sub_14007D9E0 @ 0x14007D9E0 (sub_14007D9E0.c)
 *     sub_14007DB7C @ 0x14007DB7C (sub_14007DB7C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140052680 @ 0x140052680 (sub_140052680.c)
 */

void sub_140033950(unsigned int a1, __int64 a2, ...)
{
  _BYTE v4[1024]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( qword_1400AA370 )
  {
    memset(v4, 0, sizeof(v4));
    if ( (int)sub_140052680(v4, 512LL, a2, (__int64 *)va) >= 0 )
    {
      if ( qword_1400AA370 )
        qword_1400AA370(a1, v4);
    }
  }
}
