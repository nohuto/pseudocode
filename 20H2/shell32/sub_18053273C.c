/*
 * XREFs of sub_18053273C @ 0x18053273C
 * Callers:
 *     sub_180532778 @ 0x180532778 (sub_180532778.c)
 *     sub_1805341F0 @ 0x1805341F0 (sub_1805341F0.c)
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 *     sub_18053D400 @ 0x18053D400 (sub_18053D400.c)
 *     sub_18053D7C0 @ 0x18053D7C0 (sub_18053D7C0.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 *     sub_1805400B0 @ 0x1805400B0 (sub_1805400B0.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 *     sub_18054E7A0 @ 0x18054E7A0 (sub_18054E7A0.c)
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 *     sub_180551440 @ 0x180551440 (sub_180551440.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 */

void __fastcall sub_18053273C(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180532300, 1LL);
    *a1 = 0LL;
  }
}
