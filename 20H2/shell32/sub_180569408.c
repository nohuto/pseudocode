/*
 * XREFs of sub_180569408 @ 0x180569408
 * Callers:
 *     sub_180568CCC @ 0x180568CCC (sub_180568CCC.c)
 *     sub_180568D30 @ 0x180568D30 (sub_180568D30.c)
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 *     sub_180569AEC @ 0x180569AEC (sub_180569AEC.c)
 *     sub_18056A19C @ 0x18056A19C (sub_18056A19C.c)
 *     sub_18056A374 @ 0x18056A374 (sub_18056A374.c)
 *     sub_18056A584 @ 0x18056A584 (sub_18056A584.c)
 * Callees:
 *     sub_180568DC4 @ 0x180568DC4 (sub_180568DC4.c)
 */

__int64 __fastcall sub_180569408(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180568DC4((__int64 *)a1);
  return v1;
}
