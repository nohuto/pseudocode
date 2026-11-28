/*
 * XREFs of sub_18006C5C0 @ 0x18006C5C0
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_18006C484 @ 0x18006C484 (sub_18006C484.c)
 *     sub_18006E164 @ 0x18006E164 (sub_18006E164.c)
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 *     sub_1800C3614 @ 0x1800C3614 (sub_1800C3614.c)
 * Callees:
 *     sub_18006C618 @ 0x18006C618 (sub_18006C618.c)
 *     sub_18006C7B4 @ 0x18006C7B4 (sub_18006C7B4.c)
 */

__int64 __fastcall sub_18006C5C0(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 608) = 0;
  *(_QWORD *)(a1 + 612) = 0LL;
  sub_18006C7B4(a1);
  result = sub_18006C618(a1 + 600);
  *(_QWORD *)(a1 + 564) = 0LL;
  *(_DWORD *)(a1 + 560) = 0;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 620) = 0;
  return result;
}
