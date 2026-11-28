/*
 * XREFs of sub_1803DD140 @ 0x1803DD140
 * Callers:
 *     sub_180135600 @ 0x180135600 (sub_180135600.c)
 *     sub_180135610 @ 0x180135610 (sub_180135610.c)
 *     sub_180135620 @ 0x180135620 (sub_180135620.c)
 *     sub_180135630 @ 0x180135630 (sub_180135630.c)
 *     sub_180135640 @ 0x180135640 (sub_180135640.c)
 *     sub_180135650 @ 0x180135650 (sub_180135650.c)
 *     sub_180135660 @ 0x180135660 (sub_180135660.c)
 *     sub_180135670 @ 0x180135670 (sub_180135670.c)
 *     sub_180135680 @ 0x180135680 (sub_180135680.c)
 *     sub_180135690 @ 0x180135690 (sub_180135690.c)
 *     sub_1801356A0 @ 0x1801356A0 (sub_1801356A0.c)
 *     sub_1801356B0 @ 0x1801356B0 (sub_1801356B0.c)
 *     sub_1801356C0 @ 0x1801356C0 (sub_1801356C0.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_1803DD140(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 144);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 144), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
