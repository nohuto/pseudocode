/*
 * XREFs of GetWCDecomposedSBErr @ 0x1800CA324
 * Callers:
 *     MultiByteToWideChar @ 0x18003D100 (MultiByteToWideChar.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 */

__int64 __fastcall GetWCDecomposedSBErr(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned __int16 *a4, __int64 a5)
{
  unsigned __int16 v5; // r10
  __int64 v6; // rdx

  v5 = *(_WORD *)(a2 + 2LL * *a3);
  *a4 = v5;
  v6 = *(_QWORD *)(a1 + 16);
  if ( (v5 != *(_WORD *)(v6 + 6) || *a3 == *(_WORD *)(v6 + 10)) && (unsigned __int16)(v5 + 0x2000) > 0x18FFu )
    return InsertLegacyDecomposedCharacter(a4, a5);
  SetLastError_0(0x459u);
  return 0LL;
}
