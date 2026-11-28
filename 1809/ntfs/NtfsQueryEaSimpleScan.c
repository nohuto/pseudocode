/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C012E720
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01D3B6C (NtfsQueryEaIndexSpecified.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 */

__int64 __fastcall NtfsQueryEaSimpleScan(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // esi
  _DWORD *v9; // r12
  unsigned int v10; // ebx
  _DWORD *v14; // r15
  unsigned __int64 v15; // rdx
  unsigned int v16; // r14d
  char v17; // cl
  unsigned int v18; // ebx
  __int64 v19; // r8
  unsigned int v20; // ebx
  unsigned int v21; // eax
  __int64 v23; // [rsp+70h] [rbp+18h]
  unsigned int v24; // [rsp+78h] [rbp+20h]

  v23 = a3;
  v8 = a8;
  v9 = 0LL;
  v10 = 0;
  v24 = 0;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_26;
  while ( 1 )
  {
    v14 = (_DWORD *)(v8 + a3);
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4034384186_61359074_FeatureDescriptorDetails) )
    {
      v15 = *(unsigned int *)(a4 + 4);
      if ( (unsigned __int64)v8 + 9 > v15 )
        goto LABEL_5;
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
      if ( v16 + v8 > (unsigned int)v15 )
        goto LABEL_5;
    }
    else
    {
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
    }
    if ( v16 + v10 > a6 )
      break;
    v9 = (_DWORD *)(a5 + v10 + v24);
    memmove(v9, v14, v16);
    v24 += v16 + v10;
    a6 -= v16 + v10;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4034384186_61359074_FeatureDescriptorDetails) )
    {
      v20 = *v14;
      if ( !*v14 )
        v20 = (*((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 12) & 0xFFFFFFFC;
      if ( v20 < ((v16 + 3) & 0xFFFFFFFC) || v20 + v8 < v8 )
      {
LABEL_5:
        v17 = 0;
        goto LABEL_6;
      }
      v8 += v20;
    }
    else
    {
      v20 = (v16 + 3) & 0xFFFFFFFC;
      v8 += v20;
    }
    v10 = v20 - v16;
    if ( !a7 )
    {
      a3 = v23;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_5;
  }
  v17 = 1;
LABEL_6:
  if ( !v9 )
  {
LABEL_26:
    *(_QWORD *)(a1 + 8) = 0LL;
    v21 = *(_DWORD *)(a4 + 4);
    if ( v21 )
    {
      if ( v8 < v21 )
      {
        v18 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 919986LL;
          goto LABEL_34;
        }
      }
      else
      {
        v18 = -2147483630;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 919982LL;
          goto LABEL_34;
        }
      }
    }
    else
    {
      v18 = -1073741742;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 919978LL;
        goto LABEL_34;
      }
    }
LABEL_35:
    *(_DWORD *)a1 = v18;
    return a1;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = v8;
  *v9 = 0;
  *(_QWORD *)(a1 + 8) = v24;
  if ( v17 )
  {
    v18 = -2147483643;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 920023LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
      goto LABEL_35;
    }
    goto LABEL_35;
  }
  *(_DWORD *)a1 = 0;
  return a1;
}
