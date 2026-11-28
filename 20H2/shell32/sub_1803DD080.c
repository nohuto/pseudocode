/*
 * XREFs of sub_1803DD080 @ 0x1803DD080
 * Callers:
 *     sub_180135500 @ 0x180135500 (sub_180135500.c)
 *     sub_180135510 @ 0x180135510 (sub_180135510.c)
 *     sub_180135520 @ 0x180135520 (sub_180135520.c)
 *     sub_180135530 @ 0x180135530 (sub_180135530.c)
 *     sub_180135540 @ 0x180135540 (sub_180135540.c)
 *     sub_180135550 @ 0x180135550 (sub_180135550.c)
 *     sub_180135560 @ 0x180135560 (sub_180135560.c)
 *     sub_180135570 @ 0x180135570 (sub_180135570.c)
 *     sub_180135580 @ 0x180135580 (sub_180135580.c)
 *     sub_180135590 @ 0x180135590 (sub_180135590.c)
 *     sub_1801355A0 @ 0x1801355A0 (sub_1801355A0.c)
 *     sub_1801355B0 @ 0x1801355B0 (sub_1801355B0.c)
 *     sub_1801355C0 @ 0x1801355C0 (sub_1801355C0.c)
 *     sub_1801355D0 @ 0x1801355D0 (sub_1801355D0.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_1803DD080(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
