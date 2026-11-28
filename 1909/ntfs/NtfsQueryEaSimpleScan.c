/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C0100C28
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00FF7E0 (NtfsCommonQueryEa.c)
 *     NtfsQueryInformationForCreate @ 0x1C0133AA0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01E65AC (NtfsQueryEaIndexSpecified.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01EBD80 (NtfsAddStreamLayoutEntryToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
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
  char v10; // r12
  _DWORD *v11; // rsi
  unsigned int v12; // r15d
  int v13; // r14d
  __int64 v15; // rax
  __int64 v17; // rdx
  size_t v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // edi
  unsigned int v22; // r15d
  unsigned int v23; // r14d
  __int64 v24; // r8
  int v26; // [rsp+88h] [rbp+40h]

  v8 = a8;
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v15 = a3;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_5;
  while ( 1 )
  {
    v17 = v15 + v8;
    v18 = *(unsigned __int16 *)(v17 + 6) + (unsigned int)*(unsigned __int8 *)(v17 + 5) + 9;
    v26 = v18;
    if ( (int)v18 + v13 > a6 )
      break;
    v22 = v13 + v12;
    v11 = (_DWORD *)(a5 + v22);
    memmove(v11, (const void *)v17, v18);
    v12 = v26 + v22;
    a6 -= v26 + v13;
    v23 = (v26 + 3) & 0xFFFFFFFC;
    v8 += v23;
    v13 = v23 - v26;
    if ( !a7 )
    {
      v15 = a3;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_4;
  }
  v10 = 1;
LABEL_4:
  if ( !v11 )
  {
LABEL_5:
    a1[1] = 0LL;
    v19 = *(_DWORD *)(a4 + 4);
    if ( v19 )
    {
      if ( v8 >= v19 )
      {
        v20 = -2147483630;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_8;
        v24 = 919704LL;
      }
      else
      {
        v20 = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_8;
        v24 = 919708LL;
      }
    }
    else
    {
      v20 = -1073741742;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_8;
      v24 = 919700LL;
    }
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v24);
    goto LABEL_8;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = v8;
  *v11 = 0;
  a1[1] = v12;
  if ( !v10 )
  {
    *(_DWORD *)a1 = 0;
    return a1;
  }
  v20 = -2147483643;
  if ( NtfsStatusDebugFlags )
  {
    v24 = 919745LL;
    goto LABEL_24;
  }
LABEL_8:
  *(_DWORD *)a1 = v20;
  return a1;
}
