/*
 * XREFs of NtfsDeleteEa @ 0x1C00FC57C
 * Callers:
 *     NtfsBuildEaList @ 0x1C00F903C (NtfsBuildEaList.c)
 *     NtfsPurgeKernelEA @ 0x1C015DC98 (NtfsPurgeKernelEA.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 */

void *__fastcall NtfsDeleteEa(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v4; // r9
  unsigned int v5; // edi

  v4 = (char *)(*(_QWORD *)(a2 + 16) + a3);
  if ( v4[4] < 0 )
    --*(_WORD *)(a2 + 4);
  *(_DWORD *)a2 += -5 - *((unsigned __int16 *)v4 + 3) - (unsigned __int8)v4[5];
  v5 = *(_DWORD *)v4;
  if ( !*(_DWORD *)v4 )
    v5 = (*((unsigned __int16 *)v4 + 3) + (unsigned __int8)v4[5] + 12) & 0xFFFFFFFC;
  *(_DWORD *)(a2 + 8) -= v5;
  memmove(v4, &v4[*(unsigned int *)v4], *(_DWORD *)(a2 + 8) - a3);
  return memset((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8)), 0, v5);
}
