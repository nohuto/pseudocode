/*
 * XREFs of sub_180087D10 @ 0x180087D10
 * Callers:
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 *     sub_1801EEAE0 @ 0x1801EEAE0 (sub_1801EEAE0.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006BFD8 @ 0x18006BFD8 (sub_18006BFD8.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 */

__int64 __fastcall sub_180087D10(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v4; // rcx

  *(_DWORD *)(a1 + 816) = a2;
  v3 = sub_18006BFD8(*(_QWORD *)(a1 + 984));
  v4 = *(_QWORD *)(a1 + 984);
  *(_DWORD *)(a1 + 820) = v3;
  *(_DWORD *)(a1 + 836) = sub_18006C078(v4);
  return 0LL;
}
