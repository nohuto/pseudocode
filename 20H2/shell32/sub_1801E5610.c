/*
 * XREFs of sub_1801E5610 @ 0x1801E5610
 * Callers:
 *     sub_1801E4D80 @ 0x1801E4D80 (sub_1801E4D80.c)
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1801FD144 @ 0x1801FD144 (sub_1801FD144.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1801EB924 @ 0x1801EB924 (sub_1801EB924.c)
 *     sub_1802018E4 @ 0x1802018E4 (sub_1802018E4.c)
 */

__int64 __fastcall sub_1801E5610(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v1 = *(_DWORD *)(a1 + 400);
  if ( (v1 & 0x10000000) != 0 || (v1 & 0x20000000) == 0 && (unsigned int)sub_18006BF40(*(_QWORD *)(a1 + 904)) == 3 )
    return 0;
  if ( (sub_18006C028(*(_QWORD *)(a1 + 904)) & 0x100000) != 0 )
    return 0;
  if ( (unsigned int)sub_1802018E4(*(_QWORD *)(a1 + 328)) )
    return 0;
  v3 = a1 - 400;
  v4 = 1;
  if ( !(unsigned int)sub_1801EB924(v3, 1LL) )
    return 0;
  return v4;
}
