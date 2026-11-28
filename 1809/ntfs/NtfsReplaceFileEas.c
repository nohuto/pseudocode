/*
 * XREFs of NtfsReplaceFileEas @ 0x1C00F3EB0
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C00F3CD0 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsReplaceFileEas(_QWORD *a1, __int64 a2, int *a3, char a4)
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
  int v32; // [rsp+30h] [rbp-C8h]
  int v33; // [rsp+30h] [rbp-C8h]
  int v34; // [rsp+40h] [rbp-B8h]
  int v35; // [rsp+40h] [rbp-B8h]
  int v36; // [rsp+50h] [rbp-A8h]
  LARGE_INTEGER *Scb; // [rsp+58h] [rbp-A0h]
  _WORD v38[2]; // [rsp+60h] [rbp-98h] BYREF
  int v39; // [rsp+64h] [rbp-94h]
  __int64 v40[12]; // [rsp+70h] [rbp-88h] BYREF
  char v41; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v8 = 0;
  LOBYTE(v36) = 0;
  v41 = 0;
  v38[0] = *(_WORD *)a3;
  v39 = a3[2];
  v38[1] = *((_WORD *)a3 + 2);
  memset(v40, 0, 0x58uLL);
  v9 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v40);
  v10 = (unsigned int)a3[2];
  if ( v9 )
  {
    if ( (_DWORD)v10 )
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_((__int64)a1, a2, 0, (char *)v38, 8u, 1, 1, 0, 0, v40);
    else
      NtfsDeleteAttributeRecord((int)a1);
  }
  else
  {
    if ( !(_DWORD)v10 )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v10, v40);
    memset(v40, 0, 0x58uLL);
    LOBYTE(v34) = 1;
    LOWORD(v32) = 0;
    NtfsCreateAttributeWithValue(a1, a2, 208LL, 0LL, v38, 8, v32, 0LL, v34, v40, 0, 0LL);
  }
  v8 = 1;
LABEL_3:
  if ( v40[2] )
  {
    CcUnpinData((PVOID)v40[2]);
    v40[2] = 0LL;
  }
  if ( v40[5] )
  {
    CcUnpinData((PVOID)v40[5]);
    v40[5] = 0LL;
  }
  if ( v40[9] )
  {
    CcUnpinData((PVOID)v40[9]);
    v40[9] = 0LL;
  }
  memset(v40, 0, 0x58uLL);
  v11 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, 0, (__int64)v40);
  v12 = (unsigned int)a3[2];
  if ( v11 )
  {
    if ( (_DWORD)v12 )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        (__int64)a1,
        a2,
        0,
        *((char **)a3 + 2),
        v12,
        1,
        1,
        0,
        0,
        v40);
      goto LABEL_35;
    }
    if ( *(_BYTE *)(v40[0] + 8) )
    {
      Scb = (LARGE_INTEGER *)NtfsCreateScb((_DWORD)a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      LOBYTE(v36) = 1;
    }
    NtfsDeleteAttributeRecord((int)a1);
    if ( !(_BYTE)v36 )
      goto LABEL_35;
    Scb[3] = NtfsLarge0;
    v23 = Scb + 23;
    if ( (Scb[23].LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920555LL);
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
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920556LL);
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
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920556LL);
              Scb[56].QuadPart = v30;
            }
            goto LABEL_90;
          }
          if ( (LowPart & 0x200) == 0 )
            goto LABEL_89;
          v29 = v28 == QuadPart;
LABEL_86:
          if ( !v29 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920556LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920555LL);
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
  NtfsCleanupAttributeContext(v12, v40);
  memset(v40, 0, 0x58uLL);
  LOBYTE(v35) = 1;
  LOWORD(v33) = 0;
  NtfsCreateAttributeWithValue(a1, a2, 224LL, 0LL, *((_QWORD *)a3 + 2), a3[2], v33, 0LL, v35, v40, v36, Scb);
LABEL_35:
  v8 = 1;
LABEL_11:
  if ( !v8 )
    goto LABEL_100;
  ++*(_WORD *)(a2 + 34);
  v13 = *(_DWORD *)(a2 + 176);
  v14 = v13 & 0x40000;
  if ( a3[2] )
  {
    if ( v14 )
      goto LABEL_14;
    *(_DWORD *)(a2 + 176) = v13 | 0x40000;
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v31 = 920604LL;
    goto LABEL_96;
  }
  if ( v14 )
  {
    *(_DWORD *)(a2 + 176) = v13 & 0xFFFBFFFF;
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_42:
      v41 = 1;
      goto LABEL_14;
    }
    v31 = 920592LL;
LABEL_96:
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v31);
    goto LABEL_42;
  }
LABEL_14:
  if ( (*(_DWORD *)(a2 + 176) & 0x400) == 0 )
  {
    v15 = *a3;
    if ( *a3 )
    {
      v16 = a3[2];
      if ( v16 < v15 || v16 - v15 > 0xFFFF )
        v17 = 0;
      else
        v17 = v16 - v15;
      v18 = *(_WORD *)(a2 + 182);
      v19 = v18;
      if ( v18 <= 4u )
        v19 = 4;
      v20 = *(unsigned __int16 *)(a2 + 180);
      v21 = v19 + v20;
      v22 = v17;
      if ( v17 <= 4u )
        v22 = 4;
      if ( (_WORD)v20 != (_WORD)v15 || v18 != v17 )
      {
        *(_WORD *)(a2 + 180) = v15;
        *(_WORD *)(a2 + 182) = v17;
      }
      if ( v15 + v22 == v21 )
        goto LABEL_27;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 180) )
        goto LABEL_27;
      *(_DWORD *)(a2 + 180) = 0;
    }
    *(_DWORD *)(a2 + 184) |= 0x80u;
  }
LABEL_27:
  if ( v41 )
    NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_100:
  if ( (_BYTE)v36 )
    NtfsReleaseFcbEx((__int64)a1, Scb[21].QuadPart, 0);
  if ( v40[2] )
  {
    CcUnpinData((PVOID)v40[2]);
    v40[2] = 0LL;
  }
  if ( v40[5] )
  {
    CcUnpinData((PVOID)v40[5]);
    v40[5] = 0LL;
  }
  if ( v40[9] )
    CcUnpinData((PVOID)v40[9]);
}
