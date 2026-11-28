/*
 * XREFs of sub_1800C5EA4 @ 0x1800C5EA4
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_1804BD830 @ 0x1804BD830 (sub_1804BD830.c)
 *     sub_1804BDFF8 @ 0x1804BDFF8 (sub_1804BDFF8.c)
 *     sub_1804C2AA8 @ 0x1804C2AA8 (sub_1804C2AA8.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 */

void __fastcall sub_1800C5EA4(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(void **)(*a1 + 8 * i);
    if ( v3 )
      sub_1800833C8(v3);
  }
  sub_1800B5D8C((__int64)a1);
}
