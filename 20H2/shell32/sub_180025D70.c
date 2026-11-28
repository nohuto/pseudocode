/*
 * XREFs of sub_180025D70 @ 0x180025D70
 * Callers:
 *     sub_180085644 @ 0x180085644 (sub_180085644.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_18031F2D0 @ 0x18031F2D0 (sub_18031F2D0.c)
 *     sub_1803C5740 @ 0x1803C5740 (sub_1803C5740.c)
 *     sub_18048FFA0 @ 0x18048FFA0 (sub_18048FFA0.c)
 *     sub_18049ACC4 @ 0x18049ACC4 (sub_18049ACC4.c)
 *     sub_1804DB420 @ 0x1804DB420 (sub_1804DB420.c)
 *     sub_1804DB8B8 @ 0x1804DB8B8 (sub_1804DB8B8.c)
 * Callees:
 *     sub_1800A70DC @ 0x1800A70DC (sub_1800A70DC.c)
 */

__int64 __fastcall sub_180025D70(__int64 a1)
{
  __int64 result; // rax

  if ( !a1 || *(_QWORD *)(a1 + 8) && (int)sub_1800A70DC(*(_QWORD *)(a1 + 16)) < 0 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
