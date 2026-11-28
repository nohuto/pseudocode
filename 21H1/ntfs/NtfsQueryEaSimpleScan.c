/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C00FBA78
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CAE90 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryInformationForCreate @ 0x1C00E3950 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C020E7A0 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

_QWORD *__fastcall NtfsQueryEaSimpleScan(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  __int64 v10; // rax
  char v13; // r12
  _DWORD *v14; // rsi
  unsigned int v15; // r15d
  int v16; // r14d
  unsigned int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v21; // rdx
  size_t v22; // r8
  unsigned int v23; // r15d
  unsigned int v24; // r14d
  int v26; // [rsp+88h] [rbp+40h]

  v8 = a8;
  v10 = a3;
  *a1 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_2;
  while ( 1 )
  {
    v21 = v10 + v8;
    v22 = *(unsigned __int16 *)(v21 + 6) + (unsigned int)*(unsigned __int8 *)(v21 + 5) + 9;
    v26 = v22;
    if ( (int)v22 + v16 > a6 )
      break;
    v23 = v16 + v15;
    v14 = (_DWORD *)(a5 + v23);
    memmove(v14, (const void *)v21, v22);
    v15 = v26 + v23;
    a6 -= v26 + v16;
    v24 = (v26 + 3) & 0xFFFFFFFC;
    v8 += v24;
    v16 = v24 - v26;
    if ( !a7 )
    {
      v10 = a3;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_11;
  }
  v13 = 1;
LABEL_11:
  if ( !v14 )
  {
LABEL_2:
    v17 = *(_DWORD *)(a4 + 4);
    a1[1] = 0LL;
    if ( v17 )
    {
      if ( v8 >= v17 )
      {
        v18 = -2147483630;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_6;
        v19 = 919704LL;
      }
      else
      {
        v18 = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_6;
        v19 = 919708LL;
      }
    }
    else
    {
      v18 = -1073741742;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_6:
        *(_DWORD *)a1 = v18;
        return a1;
      }
      v19 = 919700LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    goto LABEL_6;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = v8;
  a1[1] = v15;
  *v14 = 0;
  if ( v13 )
    *(_DWORD *)a1 = -2147483643;
  else
    *(_DWORD *)a1 = 0;
  return a1;
}
