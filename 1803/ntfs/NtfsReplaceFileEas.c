/*
 * XREFs of NtfsReplaceFileEas @ 0x1C00E884C
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsPurgeKernelEA @ 0x1C00E24EC (NtfsPurgeKernelEA.c)
 *     NtfsAddEa @ 0x1C00E867C (NtfsAddEa.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, int *a3, char a4)
{
  char v8; // di
  char v9; // al
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // ax
  int v19; // r8d
  int v20; // r10d
  int v21; // r9d
  int v22; // r8d
  LARGE_INTEGER *v23; // r14
  __int64 v24; // rdx
  bool v25; // zf
  __int64 QuadPart; // rsi
  DWORD LowPart; // r9d
  signed __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // r14
  __int64 v31; // r8
  char v32; // [rsp+50h] [rbp-A8h]
  LARGE_INTEGER *Scb; // [rsp+58h] [rbp-A0h]
  _WORD v34[2]; // [rsp+60h] [rbp-98h] BYREF
  int v35; // [rsp+64h] [rbp-94h]
  unsigned int *v36[12]; // [rsp+70h] [rbp-88h] BYREF
  char v37; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v8 = 0;
  v32 = 0;
  v37 = 0;
  v34[0] = *(_WORD *)a3;
  v35 = a3[2];
  v34[1] = *((_WORD *)a3 + 2);
  memset(v36, 0, 0x58uLL);
  v9 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v36);
  v10 = (unsigned int)a3[2];
  if ( v9 )
  {
    if ( (_DWORD)v10 )
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v34, 8u, 1, 1, 0, 0, (__int64 *)v36);
    else
      NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v36);
  }
  else
  {
    if ( !(_DWORD)v10 )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v10, v36);
    memset(v36, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0xD0u, 0LL, v34, 8u, 0, 0LL, 1, v36);
  }
  v8 = 1;
LABEL_3:
  if ( v36[2] )
  {
    CcUnpinData(v36[2]);
    v36[2] = 0LL;
  }
  if ( v36[5] )
  {
    CcUnpinData(v36[5]);
    v36[5] = 0LL;
  }
  if ( v36[9] )
  {
    CcUnpinData(v36[9]);
    v36[9] = 0LL;
  }
  memset(v36, 0, 0x58uLL);
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xE0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v36);
  v12 = (unsigned int)a3[2];
  if ( v11 )
  {
    if ( (_DWORD)v12 )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        a2,
        0,
        *((char **)a3 + 2),
        v12,
        1,
        1,
        0,
        0,
        (__int64 *)v36);
      goto LABEL_35;
    }
    if ( *((_BYTE *)v36[0] + 8) )
    {
      Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v32 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v36);
    if ( !v32 )
      goto LABEL_35;
    Scb[3] = NtfsLarge0;
    v23 = Scb + 23;
    if ( (Scb[23].LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920291LL);
    if ( (v23->LowPart & 0x20000) == 0 )
    {
LABEL_64:
      Scb[5].QuadPart = 0LL;
      if ( (v23->LowPart & 0x20000) == 0 || Scb[4].QuadPart >= 0 )
        goto LABEL_91;
      QuadPart = 0LL;
      if ( Scb[56].QuadPart <= 0 )
        QuadPart = Scb[56].QuadPart;
      if ( QuadPart <= 0 )
        goto LABEL_91;
      if ( (v23->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920292LL);
      LowPart = v23->LowPart;
      if ( (v23->LowPart & 0x20000) != 0 )
      {
        v28 = Scb[56].QuadPart;
        if ( v28 < QuadPart )
        {
          v29 = (v23->LowPart & 0x200) == 0;
          goto LABEL_86;
        }
        if ( Scb[5].QuadPart > QuadPart )
        {
          if ( *(_QWORD *)(Scb[34].QuadPart + 16) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v30 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v28 )
            {
              if ( (LowPart & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920292LL);
              Scb[56].QuadPart = v30;
            }
            goto LABEL_90;
          }
          if ( (LowPart & 0x200) == 0 )
            goto LABEL_89;
          v29 = v28 == QuadPart;
LABEL_86:
          if ( !v29 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920292LL);
LABEL_89:
          Scb[56].QuadPart = QuadPart;
        }
      }
LABEL_90:
      Scb[5].QuadPart = QuadPart;
LABEL_91:
      Scb[4].QuadPart = 0LL;
      Scb[62].LowPart |= 0x40u;
      goto LABEL_35;
    }
    v24 = Scb[56].QuadPart;
    if ( v24 >= 0 )
    {
      if ( Scb[5].QuadPart <= 0 )
        goto LABEL_64;
      if ( !*(_QWORD *)(Scb[34].QuadPart + 16) )
      {
        if ( (v23->LowPart & 0x200) == 0 )
        {
LABEL_63:
          Scb[56].QuadPart = 0LL;
          goto LABEL_64;
        }
        v25 = v24 == 0;
LABEL_60:
        if ( !v25 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920291LL);
        goto LABEL_63;
      }
      if ( v24 <= 0 )
        goto LABEL_64;
    }
    v25 = (v23->LowPart & 0x200) == 0;
    goto LABEL_60;
  }
  if ( !(_DWORD)v12 )
    goto LABEL_11;
  NtfsCleanupAttributeContext(v12, v36);
  memset(v36, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0xE0u, 0LL, *((void **)a3 + 2), a3[2], 0, 0LL, 1, v36);
LABEL_35:
  v8 = 1;
LABEL_11:
  if ( !v8 )
    goto LABEL_100;
  ++*(_WORD *)(a2 + 34);
  v13 = *(_DWORD *)(a2 + 160);
  v14 = v13 & 0x40000;
  if ( a3[2] )
  {
    if ( v14 )
      goto LABEL_14;
    *(_DWORD *)(a2 + 160) = v13 | 0x40000;
    *(_DWORD *)(a2 + 168) |= 4u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v31 = 920340LL;
    goto LABEL_96;
  }
  if ( v14 )
  {
    *(_DWORD *)(a2 + 160) = v13 & 0xFFFBFFFF;
    *(_DWORD *)(a2 + 168) |= 4u;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_42:
      v37 = 1;
      goto LABEL_14;
    }
    v31 = 920328LL;
LABEL_96:
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v31);
    goto LABEL_42;
  }
LABEL_14:
  if ( (*(_DWORD *)(a2 + 160) & 0x400) == 0 )
  {
    v15 = *a3;
    if ( *a3 )
    {
      v16 = a3[2];
      if ( v16 < v15 || v16 - v15 > 0xFFFF )
        v17 = 0;
      else
        v17 = v16 - v15;
      v18 = *(_WORD *)(a2 + 166);
      v19 = v18;
      if ( v18 <= 4u )
        v19 = 4;
      v20 = *(unsigned __int16 *)(a2 + 164);
      v21 = v19 + v20;
      v22 = v17;
      if ( v17 <= 4u )
        v22 = 4;
      if ( (_WORD)v20 != (_WORD)v15 || v18 != v17 )
      {
        *(_WORD *)(a2 + 164) = v15;
        *(_WORD *)(a2 + 166) = v17;
      }
      if ( v15 + v22 == v21 )
        goto LABEL_27;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 164) )
        goto LABEL_27;
      *(_DWORD *)(a2 + 164) = 0;
    }
    *(_DWORD *)(a2 + 168) |= 0x80u;
  }
LABEL_27:
  if ( v37 )
    NtfsUpdateStandardInformation(a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x400u, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  }
LABEL_100:
  if ( v32 )
    NtfsReleaseFcbEx(a1, Scb[21].QuadPart, 0);
  if ( v36[2] )
  {
    CcUnpinData(v36[2]);
    v36[2] = 0LL;
  }
  if ( v36[5] )
  {
    CcUnpinData(v36[5]);
    v36[5] = 0LL;
  }
  if ( v36[9] )
    CcUnpinData(v36[9]);
}
