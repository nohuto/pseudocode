/*
 * XREFs of sub_1801FD37C @ 0x1801FD37C
 * Callers:
 *     sub_1801EB540 @ 0x1801EB540 (sub_1801EB540.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FD3C4 @ 0x1801FD3C4 (sub_1801FD3C4.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 */

__int64 __fastcall sub_1801FD37C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
  if ( (*(_DWORD *)(a1 + 800) & 0x20000000) != 0 )
    return 0;
  v3 = 1;
  if ( (unsigned int)(v2 - 1) > 1 && (unsigned int)(v2 - 5) > 2 )
    return 0;
  return v3;
}
