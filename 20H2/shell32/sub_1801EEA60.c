/*
 * XREFs of sub_1801EEA60 @ 0x1801EEA60
 * Callers:
 *     sub_1801F0690 @ 0x1801F0690 (sub_1801F0690.c)
 * Callees:
 *     sub_1800C81D0 @ 0x1800C81D0 (sub_1800C81D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180510640 @ 0x180510640 (sub_180510640.c)
 */

__int64 __fastcall sub_1801EEA60(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  char v5[528]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1800C81D0(a1, v5, 0x104u);
  if ( (int)result >= 0 )
    return sub_180510640(v5, a2, *(_QWORD *)(a1 + 440));
  return result;
}
