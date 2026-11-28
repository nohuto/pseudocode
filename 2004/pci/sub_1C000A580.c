/*
 * XREFs of sub_1C000A580 @ 0x1C000A580
 * Callers:
 *     sub_1C0002130 @ 0x1C0002130 (sub_1C0002130.c)
 *     sub_1C0002CFC @ 0x1C0002CFC (sub_1C0002CFC.c)
 *     sub_1C000B440 @ 0x1C000B440 (sub_1C000B440.c)
 *     sub_1C001A210 @ 0x1C001A210 (sub_1C001A210.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C0043700 @ 0x1C0043700 (sub_1C0043700.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C000A580(__int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = *(_DWORD *)(a1 + 1148) == 3
        && *(_DWORD *)(a1 + 1096) == 4
        && ((v2 = *(_QWORD *)(a1 + 144), *(_QWORD *)(v2 + 144))
          ? (LOBYTE(v2) = ~(*(_QWORD *)(v2 + 728) >> 8))
          : (v2 = *(_QWORD *)(a1 + 1400) >> 29),
            (v2 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x40000000) != 0;
  return result;
}
