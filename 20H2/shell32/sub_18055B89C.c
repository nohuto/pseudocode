/*
 * XREFs of sub_18055B89C @ 0x18055B89C
 * Callers:
 *     sub_18055BA7C @ 0x18055BA7C (sub_18055BA7C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055B998 @ 0x18055B998 (sub_18055B998.c)
 *     sub_18055B9DC @ 0x18055B9DC (sub_18055B9DC.c)
 */

_QWORD *__fastcall sub_18055B89C(_QWORD *a1)
{
  __int64 v2; // rcx

  sub_18055B9DC();
  sub_18055B998(a1 + 26);
  v2 = qword_1806D67F0;
  *a1 = &off_1805D2270;
  a1[1] = off_1805D2418;
  a1[2] = off_1805D25C0;
  a1[3] = off_1805D2638;
  a1[4] = off_1805D1EA8;
  a1[16] = off_1805D2600;
  a1[17] = off_1805D2490;
  a1[18] = off_1805D2538;
  a1[24] = off_1805D2338;
  a1[26] = off_1805D2070;
  a1[27] = off_1805D21A0;
  a1[28] = off_1805D2000;
  a1[29] = off_1805D2370;
  a1[31] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
