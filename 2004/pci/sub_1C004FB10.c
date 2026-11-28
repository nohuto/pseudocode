/*
 * XREFs of sub_1C004FB10 @ 0x1C004FB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C004FB50 @ 0x1C004FB50 (sub_1C004FB50.c)
 */

bool __fastcall sub_1C004FB10(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 312);
  return (unsigned __int8)sub_1C004FB50()
      && (!*(_BYTE *)(v2 + 34)
       || !*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL)
       || *(int *)(*(_QWORD *)(a2 + 40) + 32LL) <= 2147483645);
}
