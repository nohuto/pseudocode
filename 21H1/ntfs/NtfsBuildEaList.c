/*
 * XREFs of NtfsBuildEaList @ 0x1C00FB8D8
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C00FAC84 (NtfsAddEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendEa @ 0x1C00FB78C (NtfsAppendEa.c)
 *     NtfsLocateEaByName @ 0x1C00FE518 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00FE5C4 (NtfsIsEaNameValid.c)
 *     NtfsDeleteEa @ 0x1C015E9C8 (NtfsDeleteEa.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // ebp
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v19; // r8
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  v21 = a1;
  String2 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  do
  {
    v13 = a4 + v9;
    String2.Length = *(unsigned __int8 *)(v13 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v13 + 8);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&String2) )
    {
      v8 = -2147483629;
      *a6 = v9;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v19 = 919929LL;
      goto LABEL_32;
    }
    if ( (*(_BYTE *)(v13 + 4) & 0x7F) != 0 )
    {
      v8 = -2147483629;
      *a6 = v9;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v19 = 919941LL;
      goto LABEL_32;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
        goto LABEL_12;
      if ( *(_WORD *)(v13 + 6) )
        v7 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
    }
    else
    {
      v7 |= 1u;
    }
    v14 = *(unsigned int *)(a3 + 8);
    v15 = *(_QWORD *)(a3 + 16);
    LODWORD(v21) = 0;
    if ( (unsigned __int8)NtfsLocateEaByName(v15, v14, &String2, &v21) )
      NtfsDeleteEa(v16, a3, (unsigned int)v21);
    if ( *(_WORD *)(v13 + 6) )
      NtfsAppendEa(v16, a3, a4 + v9, a2);
LABEL_12:
    if ( *(_DWORD *)v13 )
      v17 = *(_DWORD *)v13;
    else
      v17 = (*(unsigned __int16 *)(v13 + 6) + *(unsigned __int8 *)(v13 + 5) + 12) & 0xFFFFFFFC;
    v9 += v17;
  }
  while ( *(_DWORD *)v13 );
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v8 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 920038LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v19);
    }
  }
LABEL_16:
  if ( a7 )
  {
    if ( (v8 & 0x80000000) != 0 )
      v7 = 0;
    *a7 = v7;
  }
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 920051LL);
  return v8;
}
