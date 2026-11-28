/*
 * XREFs of sub_18052F4C8 @ 0x18052F4C8
 * Callers:
 *     sub_18052F560 @ 0x18052F560 (sub_18052F560.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 *     sub_180530348 @ 0x180530348 (sub_180530348.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052F4C8(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)a1 = off_1805CFB88;
  *(_QWORD *)(a1 + 8) = off_1805CFC38;
  *(_QWORD *)(a1 + 16) = off_1805CFC08;
  *(_QWORD *)(a1 + 32) = off_1805CFB78;
  sub_180530348();
  sub_1800A6FD0((volatile __int64 *)(a1 + 120), 0LL);
  v2 = *(volatile signed __int32 **)(a1 + 80);
  if ( v2 )
  {
    sub_18052E8F0(v2);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = &off_1805A1DC8;
  sub_180071A98((__int64 *)(a1 + 64));
  *(_QWORD *)(a1 + 16) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 24));
}
