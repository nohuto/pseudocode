/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1C02104AC
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1C020E230 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C02119EC (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0102E38 (NtOfsReadRecords.c)
 *     NtfsPackQuotaInfo @ 0x1C02111B8 (NtfsPackQuotaInfo.c)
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
  _DWORD *v10; // rsi
  unsigned int *v12; // rdi
  char *PoolWithTag; // rax
  int v15; // ecx
  __int64 *v16; // r15
  int Records; // ebx
  int v18; // [rsp+50h] [rbp-88h]
  __int64 v19; // [rsp+58h] [rbp-80h] BYREF
  PVOID v20; // [rsp+60h] [rbp-78h] BYREF
  __int64 v21; // [rsp+68h] [rbp-70h] BYREF
  _DWORD **v22; // [rsp+70h] [rbp-68h]
  __int64 v23; // [rsp+78h] [rbp-60h]
  unsigned int *v24; // [rsp+80h] [rbp-58h]
  __int64 v25[5]; // [rsp+88h] [rbp-50h] BYREF
  char *Pa; // [rsp+100h] [rbp+28h]

  memset(v25, 0, 0x20uLL);
  v21 = 0LL;
  v22 = 0LL;
  LODWORD(v19) = 1;
  v20 = 0LL;
  v10 = a6;
  v18 = *a6;
  v12 = *P;
  if ( *a6 >= 0x38u )
  {
    if ( *(_QWORD *)(a2 + 136) )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x5146744Eu);
      Pa = PoolWithTag;
      v15 = a3 + 1;
      if ( (unsigned int)(a3 + 1) < 0x100 )
        v15 = 256;
      LODWORD(a6) = v15;
      LODWORD(v21) = 4;
      v22 = &a6;
      v16 = &v21;
      while ( 1 )
      {
        Records = NtOfsReadRecords(
                    a1,
                    *(_QWORD *)(a2 + 136),
                    (__int64 *)&v20,
                    (__int64)v16,
                    (__int64)DummyCompareValues,
                    0LL,
                    (unsigned int *)&v19,
                    (__int64)v25,
                    0x78u,
                    PoolWithTag);
        if ( Records < 0 )
          break;
        v16 = 0LL;
        v23 = 0LL;
        if ( (*(_DWORD *)(v25[3] + 4) & 4) == 0 )
        {
          Records = NtfsPackQuotaInfo((void *)(v25[3] + 48));
          if ( Records < 0 )
            break;
          LODWORD(a6) = *(_DWORD *)v25[1];
          if ( a4 )
            break;
          *P = v12;
          v12 = (unsigned int *)((char *)v12 + *v12);
          v24 = v12;
        }
        PoolWithTag = Pa;
      }
      if ( v18 == *v10 )
      {
        if ( Records != -2147483643 )
        {
          Records = -2147483622;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 2754062LL);
        }
      }
      else
      {
        Records = 0;
        if ( !a4 )
          **P = 0;
        if ( a7 )
          *(_DWORD *)(a7 + 96) = (_DWORD)a6;
        *v10 = v18;
      }
      ExFreePoolWithTag(Pa, 0);
      if ( v20 )
        NtOfsFreeReadContext(v20);
      return (unsigned int)Records;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2753944LL);
    return 3221225507LL;
  }
}
