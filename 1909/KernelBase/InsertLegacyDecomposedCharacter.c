/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x1800530E0
 * Callers:
 *     MultiByteToWideChar @ 0x18003D100 (MultiByteToWideChar.c)
 *     InsertLegacyDecomposedCharacter @ 0x1800530E0 (InsertLegacyDecomposedCharacter.c)
 *     GetWCDecomposedMB @ 0x1800CA198 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800CA22C (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800CA324 (GetWCDecomposedSBErr.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x1800530E0 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(unsigned __int16 *a1, __int64 a2)
{
  int v2; // r9d
  __int64 v4; // rdi
  int v6; // r8d
  unsigned __int16 v7; // r10
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int16 v11; // cx
  __int64 result; // rax

  v2 = 0;
  v4 = (a2 - (__int64)a1) >> 1;
  v6 = 600;
  if ( (int)v4 < 1 )
    return 0LL;
  v7 = *a1;
  while ( 1 )
  {
    v8 = (v6 + v2) / 2;
    v9 = v8;
    v10 = 3LL * v8;
    v11 = LegacyDecompositionTable[v10];
    if ( v7 == v11 )
      break;
    if ( v7 >= v11 )
      v2 = v8 + 1;
    else
      v6 = v8 - 1;
    if ( v2 > v6 )
      return 1LL;
  }
  *a1 = LegacyDecompositionTable[v10 + 1];
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v4 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = LegacyDecompositionTable[3 * v9 + 2];
  return (unsigned int)(result + 1);
}
