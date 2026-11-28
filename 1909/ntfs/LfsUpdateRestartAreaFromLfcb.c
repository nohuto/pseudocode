/*
 * XREFs of LfsUpdateRestartAreaFromLfcb @ 0x1C01752D8
 * Callers:
 *     LfsRestartLogFile @ 0x1C0173B0C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateRestartAreaFromLfcb(__int64 a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int16 v3; // r9
  __int64 i; // rax
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)(a1 + 280);
  v2 = -1;
  *(_WORD *)(a2 + 8) = *(_WORD *)(a1 + 256);
  if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
    *(_WORD *)(a2 + 14) |= 1u;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 32) = 0;
  v3 = 1;
  *(_WORD *)(a2 + 22) = *(_WORD *)(a1 + 216);
  *(_WORD *)(a2 + 20) = *(_WORD *)(a1 + 236);
  *(_WORD *)(a2 + 36) = *(_WORD *)(a1 + 96);
  *(_WORD *)(a2 + 38) = *(_WORD *)(a1 + 80);
  *(_DWORD *)(a2 + 10) = -65536;
  for ( i = a2 + *(unsigned __int16 *)(a1 + 216); v3 < *(_WORD *)(a1 + 256); i += 160LL )
  {
    *(_WORD *)(i + 16) = v2;
    *(_WORD *)(i + 18) = v3;
    v2 = v3++ - 1;
  }
  *(_WORD *)(i + 16) = v2;
  *(_WORD *)(i + 18) = -1;
  result = (unsigned int)(*(_DWORD *)(a1 + 488) + 1);
  *(_DWORD *)(a2 + 40) = result;
  return result;
}
