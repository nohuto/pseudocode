/*
 * XREFs of sub_180572EF0 @ 0x180572EF0
 * Callers:
 *     sub_1802D2690 @ 0x1802D2690 (sub_1802D2690.c)
 *     sub_180572BAC @ 0x180572BAC (sub_180572BAC.c)
 *     sub_180572CA0 @ 0x180572CA0 (sub_180572CA0.c)
 *     sub_180572F94 @ 0x180572F94 (sub_180572F94.c)
 *     sub_1805730F8 @ 0x1805730F8 (sub_1805730F8.c)
 *     sub_180573204 @ 0x180573204 (sub_180573204.c)
 *     sub_1805732E4 @ 0x1805732E4 (sub_1805732E4.c)
 *     sub_180573488 @ 0x180573488 (sub_180573488.c)
 *     sub_180573898 @ 0x180573898 (sub_180573898.c)
 * Callees:
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_180572EF0(unsigned int a1, __int64 a2, ...)
{
  _WORD v4[512]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( qword_1806DC148 )
  {
    memset(v4, 0, sizeof(v4));
    if ( (int)sub_180094650(v4, 512LL, a2, (__int64)va) >= 0 )
    {
      if ( qword_1806DC148 )
        qword_1806DC148(a1, v4);
    }
  }
}
