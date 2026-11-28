/*
 * XREFs of NtfsBuildEaList @ 0x1C0100D8C
 * Callers:
 *     NtfsAddEa @ 0x1C00D7488 (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLocateEaByName @ 0x1C00FFFA8 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C0100050 (NtfsIsEaNameValid.c)
 *     NtfsAppendEa @ 0x1C0100F88 (NtfsAppendEa.c)
 *     NtfsDeleteEa @ 0x1C014DDA4 (NtfsDeleteEa.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = a1;
  *(_QWORD *)&String2.Length = 0LL;
  v8 = 0;
  String2.Buffer = 0LL;
  v9 = 0;
  v10 = 0;
  do
  {
    v13 = a4 + v10;
    String2.Length = *(unsigned __int8 *)(v13 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v13 + 8);
    if ( !NtfsIsEaNameValid(&String2.Length) )
    {
      v9 = -2147483629;
      *a6 = v10;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 919929LL;
      goto LABEL_24;
    }
    if ( (*(_BYTE *)(v13 + 4) & 0x7F) != 0 )
    {
      v9 = -2147483629;
      *a6 = v10;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 919941LL;
      goto LABEL_24;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
        goto LABEL_13;
      if ( *(_WORD *)(v13 + 6) )
        v8 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
    }
    else
    {
      v8 |= 1u;
    }
    if ( NtfsLocateEaByName(*(_QWORD *)(a3 + 16), *(_DWORD *)(a3 + 8), &String2, &v19) )
      NtfsDeleteEa(v14, a3, (unsigned int)v19);
    if ( *(_WORD *)(v13 + 6) )
      NtfsAppendEa(v14, a3, a4 + v10, a2);
LABEL_13:
    if ( *(_DWORD *)v13 )
      v15 = *(_DWORD *)v13;
    else
      v15 = (*(unsigned __int16 *)(v13 + 6) + *(unsigned __int8 *)(v13 + 5) + 12) & 0xFFFFFFFC;
    v10 += v15;
  }
  while ( *(_DWORD *)v13 );
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v9 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v16 = 920038LL;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v16);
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
    NtfsStatusTraceAndDebugInternal(0LL, v9, 920051LL);
  return v9;
}
