/*
 * XREFs of sub_1400376C4 @ 0x1400376C4
 * Callers:
 *     sub_1400375EC @ 0x1400375EC (sub_1400375EC.c)
 *     sub_14005E7C4 @ 0x14005E7C4 (sub_14005E7C4.c)
 * Callees:
 *     sub_140061138 @ 0x140061138 (sub_140061138.c)
 */

__int64 __fastcall sub_1400376C4(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a4 )
    sub_140061138();
  return a1;
}
