/*
 * XREFs of LfsLsnFinalOffset @ 0x1C017F39C
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1C017F0D8 (LfsUpdateLfcbFromRestart.c)
 *     LfsFindNextLsn @ 0x1C024D43C (LfsFindNextLsn.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     LfsNextLogPageOffset @ 0x1C0181070 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, ULONG a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // r10
  unsigned int v7; // edi
  ULONG v8; // r9d
  ULONG v9; // r11d
  ULONG v10; // ebp
  __int64 result; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF
  ULONG pulResult; // [rsp+50h] [rbp+18h] BYREF

  pulResult = a3;
  v6 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *a4 = v6;
  *(_DWORD *)a4 = v6 & *(_DWORD *)(a1 + 48);
  v7 = ((8 * a2) & *(_DWORD *)(a1 + 44)) - 1;
  if ( RtlULongAdd(a3, *(unsigned __int16 *)(a1 + 96), &pulResult) < 0 )
    ExRaiseStatus(23);
  v9 = pulResult;
  if ( pulResult > v8 )
  {
    v10 = *(_DWORD *)(a1 + 88);
    v7 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v12);
    while ( v9 > v10 );
  }
  result = v9;
  *a4 += v9 + (unsigned __int64)v7;
  return result;
}
