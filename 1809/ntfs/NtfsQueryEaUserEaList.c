/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C00E3D14
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsLocateEaByName @ 0x1C00E3FB4 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00E40E8 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r13
  unsigned int v8; // edi
  unsigned int v9; // esi
  __int64 v11; // r14
  unsigned __int8 *v12; // r12
  void *i; // rax
  int v14; // r15d
  unsigned __int8 v15; // al
  unsigned int *v16; // rdi
  _DWORD *v17; // r15
  __int64 v18; // rdi
  __int64 v19; // r12
  unsigned int v20; // edi
  unsigned int v21; // r13d
  unsigned __int8 v22; // al
  void *v23; // rdx
  __int64 v24; // rax
  unsigned int v25; // edi
  __int64 v26; // r8
  char v28; // al
  unsigned int v29; // [rsp+20h] [rbp-58h]
  unsigned int v30; // [rsp+24h] [rbp-54h] BYREF
  unsigned int v31; // [rsp+28h] [rbp-50h]
  void *Buf1; // [rsp+30h] [rbp-48h]
  _DWORD *v33; // [rsp+38h] [rbp-40h]
  unsigned __int8 *v34; // [rsp+40h] [rbp-38h]
  _STRING SourceString; // [rsp+48h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int8 v37; // [rsp+C0h] [rbp+48h]

  v7 = a6;
  v33 = 0LL;
  v8 = 0;
  v29 = 0;
  v9 = 0;
  v11 = a6;
  v12 = (unsigned __int8 *)(a6 + 4);
  SourceString.Length = *(unsigned __int8 *)(a6 + 4);
  SourceString.MaximumLength = SourceString.Length;
  for ( i = (void *)(a6 + 5); ; i = (void *)(v11 + 5) )
  {
    v34 = v12;
    Buf1 = i;
    SourceString.Buffer = (PCHAR)i;
    RtlUpperString(&SourceString, &SourceString);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&SourceString) )
    {
      v24 = v8;
      v25 = -2147483629;
      *(_QWORD *)(a1 + 8) = v24;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_27;
      v26 = 919389LL;
      goto LABEL_26;
    }
    v14 = *(_DWORD *)v11;
    v15 = *v12;
    v31 = *(_DWORD *)v11 + v8;
    v16 = (unsigned int *)v7;
    v37 = v15;
    if ( v7 != v11 )
    {
      while ( v15 != *((_BYTE *)v16 + 4) || memcmp(Buf1, (char *)v16 + 5, v15) )
      {
        v16 = (unsigned int *)((char *)v16 + *v16);
        if ( v16 == (unsigned int *)v11 )
          goto LABEL_9;
        v15 = v37;
      }
      if ( !v14 )
      {
LABEL_8:
        *(_QWORD *)(a1 + 8) = v29;
        *(_DWORD *)a1 = 0;
        return a1;
      }
      goto LABEL_22;
    }
LABEL_9:
    v17 = (_DWORD *)(a4 + v9 + v29);
    if ( (unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &SourceString, &v30) )
    {
      v18 = v30;
      v19 = v30 + a2;
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_4034384186_61359074_FeatureDescriptorDetails)
        || *(unsigned __int8 *)(v19 + 5) + 9LL + v18 + (unsigned __int64)*(unsigned __int16 *)(v19 + 6) <= *(unsigned int *)(a3 + 4) )
      {
        v20 = *(unsigned __int16 *)(v19 + 6) + *(unsigned __int8 *)(v19 + 5) + 9;
        v21 = v20 + v9;
        if ( v20 + v9 > a5 )
          break;
        memmove(v17, (const void *)v19, v20);
        *v17 = 0;
        goto LABEL_17;
      }
      v12 = v34;
    }
    v20 = *v12 + 9;
    v21 = v20 + v9;
    if ( v20 + v9 > a5 )
      break;
    *v17 = 0;
    *((_BYTE *)v17 + 4) = 0;
    v22 = *v12;
    *((_WORD *)v17 + 3) = 0;
    v23 = Buf1;
    *((_BYTE *)v17 + 5) = v22;
    memmove(v17 + 2, v23, *v12);
    DestinationString.Length = SourceString.Length;
    DestinationString.MaximumLength = SourceString.Length;
    DestinationString.Buffer = (PCHAR)(v17 + 2);
    RtlUpperString(&DestinationString, &DestinationString);
    *((_BYTE *)v17 + *v12 + 8) = 0;
LABEL_17:
    v29 += v21;
    if ( a7 )
      goto LABEL_8;
    if ( v33 )
      *v33 = (_DWORD)v17 - (_DWORD)v33;
    if ( !*(_DWORD *)v11 )
      goto LABEL_8;
    v7 = a6;
    a5 -= v20 + v9;
    v33 = v17;
    v9 = ((v20 + 3) & 0xFFFFFFFC) - v20;
LABEL_22:
    v8 = v31;
    v11 = v31 + v7;
    v12 = (unsigned __int8 *)(v11 + 4);
    SourceString.Length = *(unsigned __int8 *)(v11 + 4);
    SourceString.MaximumLength = SourceString.Length;
  }
  v28 = NtfsStatusDebugFlags;
  v25 = -2147483643;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v28 )
  {
    v26 = 919595LL;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
  }
LABEL_27:
  *(_DWORD *)a1 = v25;
  return a1;
}
