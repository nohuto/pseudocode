/*
 * XREFs of sub_1800C4960 @ 0x1800C4960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     sub_180067680 @ 0x180067680 (sub_180067680.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18051F808 @ 0x18051F808 (sub_18051F808.c)
 */

__int64 __fastcall sub_1800C4960(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax

  if ( *(_DWORD *)(a1 + 808) == a2 )
  {
    v4 = sub_180067680(a1 - 88);
    v5 = *(_QWORD *)(a1 + 792);
    if ( v4 )
      v6 = sub_18051F808(v5);
    else
      v6 = sub_1800656F4(v5);
    if ( (unsigned int)sub_18006568C(*(_QWORD *)(a1 + 816)) != v6 )
      sub_18006B080(a1, a2, 0);
  }
  return 0LL;
}
