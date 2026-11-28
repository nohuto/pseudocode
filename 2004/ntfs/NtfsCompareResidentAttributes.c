/*
 * XREFs of NtfsCompareResidentAttributes @ 0x1C004FF98
 * Callers:
 *     NtfsSortFileRecord @ 0x1C0052628 (NtfsSortFileRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCompareResidentAttributes(__int64 a1, __int64 a2)
{
  SIZE_T v2; // r8
  unsigned int v4; // eax
  char *v6; // rbp
  char *v7; // r14
  int v8; // ebx
  int v9; // eax

  v2 = *(unsigned int *)(a1 + 16);
  v4 = *(_DWORD *)(a2 + 16);
  if ( (unsigned int)v2 >= v4 )
    v2 = v4;
  v6 = (char *)(a1 + *(unsigned __int16 *)(a1 + 20));
  v7 = (char *)(a2 + *(unsigned __int16 *)(a2 + 20));
  v8 = v2;
  v9 = RtlCompareMemory(v6, v7, v2);
  if ( v9 == v8 )
    return (unsigned int)(*(_DWORD *)(a1 + 16) - *(_DWORD *)(a2 + 16));
  else
    return (unsigned int)(v6[v9] - v7[v9]);
}
