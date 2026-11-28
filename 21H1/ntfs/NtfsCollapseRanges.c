/*
 * XREFs of NtfsCollapseRanges @ 0x1C004BFEC
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DBA0 (NtfsUnloadNtfsMcbRange.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

__int64 __fastcall NtfsCollapseRanges(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // r10d
  __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rax

  *(_QWORD *)(32LL * a2 + *(_QWORD *)(a1 + 24) + 8) = *(_QWORD *)(32LL * a3 + *(_QWORD *)(a1 + 24) + 8);
  v6 = *(_DWORD *)(a1 + 12);
  result = (unsigned int)(v6 - 1);
  if ( a3 < (unsigned int)result )
  {
    v8 = a2 + 1;
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + 32LL * (a2 + 1)),
      (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (a3 + 1)),
      32LL * (v6 - a3 - 1));
    while ( 1 )
    {
      v6 = *(_DWORD *)(a1 + 12);
      result = a2 + v6 - a3 - 1;
      if ( v8 > (unsigned int)result )
        break;
      v9 = *(_QWORD *)(a1 + 24) + 32LL * v8;
      v10 = *(_QWORD *)(v9 + 16);
      if ( v10 )
        *(_QWORD *)(v10 + 32) = v9;
      ++v8;
    }
  }
  *(_DWORD *)(a1 + 12) = a2 + v6 - a3;
  return result;
}
