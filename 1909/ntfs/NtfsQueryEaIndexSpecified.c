/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C01E65AC
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00FF7E0 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0100C28 (NtfsQueryEaSimpleScan.c)
 */

_QWORD *__fastcall NtfsQueryEaIndexSpecified(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  __int64 v8; // r10
  int v11; // r11d
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // r8
  _QWORD v17[3]; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v11 = 1;
  if ( !a7 || (v12 = *(_DWORD *)(a4 + 4)) == 0 )
  {
    v14 = -1073741743;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 919492LL;
      goto LABEL_17;
    }
    goto LABEL_18;
  }
  if ( a7 > 1 )
  {
    while ( (unsigned int)v8 < v12 )
    {
      v13 = *(_DWORD *)(v8 + a3);
      if ( !v13 )
        v13 = (*(unsigned __int8 *)(v8 + a3 + 5) + *(unsigned __int16 *)(v8 + a3 + 6) + 12) & 0xFFFFFFFC;
      v8 = v13 + (unsigned int)v8;
      if ( ++v11 >= a7 )
        goto LABEL_8;
    }
LABEL_9:
    if ( v11 == a7 )
    {
      v14 = -2147483630;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 919520LL;
LABEL_17:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
      }
    }
    else
    {
      v14 = -1073741743;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 919528LL;
        goto LABEL_17;
      }
    }
LABEL_18:
    *(_DWORD *)a1 = v14;
    return a1;
  }
LABEL_8:
  if ( (unsigned int)v8 >= v12 )
    goto LABEL_9;
  *(_OWORD *)a1 = *(_OWORD *)NtfsQueryEaSimpleScan(v17, a2, a3, a4, a5, a6, a8, v8);
  return a1;
}
