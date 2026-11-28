/*
 * XREFs of sub_180283920 @ 0x180283920
 * Callers:
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_1803F2084 @ 0x1803F2084 (sub_1803F2084.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

__int64 __fastcall sub_180283920(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001DEC0(a2);
  return v4(v2, &xmmword_1805F52E0, a2);
}
