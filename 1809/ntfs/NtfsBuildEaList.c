/*
 * XREFs of NtfsBuildEaList @ 0x1C012D308
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C00F3CD0 (NtfsAddEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLocateEaByName @ 0x1C00E3FB4 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00E40E8 (NtfsIsEaNameValid.c)
 *     NtfsAppendEa @ 0x1C012D500 (NtfsAppendEa.c)
 *     NtfsDeleteEa @ 0x1C012D638 (NtfsDeleteEa.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  ULONG v20; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 0;
  v10 = 0;
  do
  {
    v14 = a4 + v10;
    String2.Length = *(unsigned __int8 *)(v14 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v14 + 8);
    if ( !NtfsIsEaNameValid(&String2.Length) )
    {
      v9 = -2147483629;
      *a6 = v10;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v17 = 920207LL;
      goto LABEL_24;
    }
    if ( (*(_BYTE *)(v14 + 4) & 0x7F) != 0 )
    {
      v9 = -2147483629;
      *a6 = v10;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v17 = 920219LL;
      goto LABEL_24;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
        goto LABEL_13;
      if ( *(_WORD *)(v14 + 6) )
        v8 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
    }
    else
    {
      v8 |= 1u;
    }
    if ( NtfsLocateEaByName(*(_QWORD *)(a3 + 16), *(_DWORD *)(a3 + 8), &String2, &v20) )
      NtfsDeleteEa(a1, a3, v20);
    if ( *(_WORD *)(v14 + 6) )
      NtfsAppendEa(v15, a3, a4 + v10, a2);
LABEL_13:
    if ( *(_DWORD *)v14 )
      v16 = *(_DWORD *)v14;
    else
      v16 = (*(unsigned __int16 *)(v14 + 6) + *(unsigned __int8 *)(v14 + 5) + 12) & 0xFFFFFFFC;
    v10 += v16;
  }
  while ( *(_DWORD *)v14 );
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v9 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 920316LL;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v17);
    }
  }
LABEL_25:
  if ( a7 )
  {
    if ( (v9 & 0x80000000) != 0 )
      v8 = 0;
    *a7 = v8;
  }
  if ( NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 920329LL);
  return v9;
}
