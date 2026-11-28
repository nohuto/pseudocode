/*
 * XREFs of sub_18044CFE4 @ 0x18044CFE4
 * Callers:
 *     sub_18044BC7C @ 0x18044BC7C (sub_18044BC7C.c)
 *     sub_18044BDD0 @ 0x18044BDD0 (sub_18044BDD0.c)
 *     sub_18044BF18 @ 0x18044BF18 (sub_18044BF18.c)
 *     sub_18044C06C @ 0x18044C06C (sub_18044C06C.c)
 *     sub_18044C1C0 @ 0x18044C1C0 (sub_18044C1C0.c)
 *     sub_18044C314 @ 0x18044C314 (sub_18044C314.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044CFE4(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0 )
    return 1LL;
  return result;
}
