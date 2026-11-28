/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1C01FDF48
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01FF608 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtfsPackQuotaInfo @ 0x1C01FEDC8 (NtfsPackQuotaInfo.c)
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _DWORD *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **P,
        _DWORD *a6,
        __int64 a7)
{
  _DWORD *v10; // r14
  unsigned int *v12; // rdi
  char *PoolWithTag; // rax
  int v15; // ecx
  int *v16; // rsi
  int Records; // ebx
  __int64 v18; // rbx
  void *v19; // rsi
  ULONG v20; // eax
  int v21; // [rsp+50h] [rbp-88h]
  __int64 v22; // [rsp+58h] [rbp-80h] BYREF
  int *v23; // [rsp+60h] [rbp-78h]
  PVOID v24; // [rsp+68h] [rbp-70h] BYREF
  int v25; // [rsp+70h] [rbp-68h] BYREF
  _DWORD **v26; // [rsp+78h] [rbp-60h]
  __int64 v27[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+90h] [rbp-48h]
  __int64 v29; // [rsp+98h] [rbp-40h]
  __int64 v30; // [rsp+A0h] [rbp-38h]
  unsigned int *v31; // [rsp+A8h] [rbp-30h]
  char *Pa; // [rsp+100h] [rbp+28h]

  LODWORD(v22) = 1;
  v24 = 0LL;
  v10 = a6;
  v21 = *a6;
  v12 = *P;
  if ( *a6 < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2753989LL);
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
    return 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x5146744Eu);
  Pa = PoolWithTag;
  v15 = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
    v15 = 256;
  LODWORD(a6) = v15;
  v25 = 4;
  v26 = &a6;
  v16 = &v25;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(a2 + 136),
                (__int64 *)&v24,
                (__int64)v16,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v22,
                (__int64)v27,
                0x78u,
                PoolWithTag);
    if ( Records < 0 )
      break;
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1482398011_62539912_FeatureDescriptorDetails) || (_DWORD)v22 )
    {
      v16 = 0LL;
      v23 = 0LL;
      v30 = 0LL;
      v18 = v29;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1482398011_62539912_FeatureDescriptorDetails) )
      {
        if ( v28 < 0x38 )
          goto LABEL_13;
        v19 = (void *)(v18 + 48);
        if ( !RtlValidSid((PSID)(v18 + 48)) || (v20 = RtlLengthSid((PSID)(v18 + 48)), v28 < v20 + 48) )
        {
          v16 = v23;
          goto LABEL_13;
        }
      }
      else
      {
        v19 = (void *)(v18 + 48);
      }
      if ( (*(_DWORD *)(v18 + 4) & 4) == 0 )
      {
        Records = NtfsPackQuotaInfo(v19);
        if ( Records < 0 )
          break;
        LODWORD(a6) = *(_DWORD *)v27[1];
        if ( a4 )
          break;
        *P = v12;
        v12 = (unsigned int *)((char *)v12 + *v12);
        v31 = v12;
      }
      v16 = v23;
    }
LABEL_13:
    PoolWithTag = Pa;
  }
  if ( v21 == *v10 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 2754130LL);
    }
  }
  else
  {
    Records = 0;
    if ( !a4 )
      **P = 0;
    if ( a7 )
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    *v10 = v21;
  }
  ExFreePoolWithTag(Pa, 0);
  if ( v24 )
    NtOfsFreeReadContext(v24);
  return (unsigned int)Records;
}
