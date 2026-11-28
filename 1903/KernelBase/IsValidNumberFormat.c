/*
 * XREFs of IsValidNumberFormat @ 0x180073958
 * Callers:
 *     GetNumberFormatWorker @ 0x180073344 (GetNumberFormatWorker.c)
 * Callees:
 *     IsValidSeparatorString @ 0x1800739C0 (IsValidSeparatorString.c)
 */

__int64 __fastcall IsValidNumberFormat(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // rcx
  int v6; // edx

  if ( *(_DWORD *)a1 <= 9u
    && *(_DWORD *)(a1 + 4) <= 1u
    && *(_DWORD *)(a1 + 8) <= 0x270Fu
    && *(_DWORD *)(a1 + 32) <= 4u
    && (v2 = *(_QWORD *)(a1 + 16)) != 0
    && (unsigned int)IsValidSeparatorString(v2, 4LL, *(_DWORD *)a1 != 0)
    && (v5 = *(_QWORD *)(v4 + 24)) != 0
    && (unsigned int)IsValidSeparatorString(v5, v3, 0LL) )
  {
    return (unsigned int)(v6 - 3);
  }
  else
  {
    return 0LL;
  }
}
