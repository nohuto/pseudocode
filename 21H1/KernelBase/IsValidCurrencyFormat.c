/*
 * XREFs of IsValidCurrencyFormat @ 0x1800D37D0
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800D33D0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     IsValidSeparatorString @ 0x180068E24 (IsValidSeparatorString.c)
 */

__int64 __fastcall IsValidCurrencyFormat(__int64 a1)
{
  _WORD *v2; // rcx
  unsigned int v3; // edx
  __int64 v4; // r10
  _WORD *v5; // rcx
  int v6; // r8d
  __int64 v7; // r10
  _WORD *v8; // rcx
  int v9; // edx
  __int64 v10; // r10

  if ( *(_DWORD *)a1 <= 9u
    && *(_DWORD *)(a1 + 4) <= 1u
    && *(_DWORD *)(a1 + 8) <= 0x270Fu
    && (v2 = *(_WORD **)(a1 + 16)) != 0LL
    && IsValidSeparatorString(v2, 4u, *(_DWORD *)a1 != 0)
    && (v5 = *(_WORD **)(v4 + 24)) != 0LL
    && IsValidSeparatorString(v5, v3, 0)
    && (v8 = *(_WORD **)(v7 + 40)) != 0LL
    && IsValidSeparatorString(v8, v6 + 13, v6)
    && *(_DWORD *)(v10 + 36) <= 3u
    && *(_DWORD *)(v10 + 32) <= 0xFu )
  {
    return (unsigned int)(v9 - 12);
  }
  else
  {
    return 0LL;
  }
}
