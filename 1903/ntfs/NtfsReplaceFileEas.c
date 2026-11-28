/*
 * XREFs of NtfsReplaceFileEas @ 0x1C00FC6A8
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C00E9684 (NtfsPurgeKernelEA.c)
 *     NtfsAddEa @ 0x1C00FC4C0 (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1C01312C0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, int *a3, char a4)
{
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // ax
  int v16; // r8d
  int v17; // r10d
  int v18; // r9d
  int v19; // r8d
  unsigned int v20; // eax
  LARGE_INTEGER *v21; // r14
  __int64 v22; // rdx
  bool v23; // zf
  __int64 QuadPart; // rsi
  DWORD LowPart; // r9d
  signed __int64 v26; // rdx
  bool v27; // zf
  signed __int64 v28; // r14
  __int64 v29; // r8
  int v30; // [rsp+30h] [rbp-C8h]
  int v31; // [rsp+30h] [rbp-C8h]
  int v32; // [rsp+40h] [rbp-B8h]
  int v33; // [rsp+40h] [rbp-B8h]
  char v34; // [rsp+50h] [rbp-A8h]
  LARGE_INTEGER *Scb; // [rsp+58h] [rbp-A0h]
  _WORD v36[2]; // [rsp+60h] [rbp-98h] BYREF
  int v37; // [rsp+64h] [rbp-94h]
  __int64 v38[12]; // [rsp+70h] [rbp-88h] BYREF
  char v39; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v8 = 0;
  v34 = 0;
  v39 = 0;
  v36[0] = *(_WORD *)a3;
  v37 = a3[2];
  v36[1] = *((_WORD *)a3 + 2);
  memset(v38, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    if ( a3[2] )
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v36, 8u, 1, 1, 0, 0, v38);
    else
      NtfsDeleteAttributeRecord(a1, a2, 7LL, v38);
  }
  else
  {
    if ( !a3[2] )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v9, v38);
    memset(v38, 0, 0x58uLL);
    LOBYTE(v32) = 1;
    LOWORD(v30) = 0;
    NtfsCreateAttributeWithValue(a1, a2, 208LL, 0LL, v36, 8, v30, 0LL, v32, v38);
  }
  v8 = 1;
LABEL_3:
  if ( v38[2] )
  {
    CcUnpinData((PVOID)v38[2]);
    v38[2] = 0LL;
  }
  if ( v38[5] )
  {
    CcUnpinData((PVOID)v38[5]);
    v38[5] = 0LL;
  }
  if ( v38[9] )
  {
    CcUnpinData((PVOID)v38[9]);
    v38[9] = 0LL;
  }
  memset(v38, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    v20 = a3[2];
    if ( v20 )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, *((char **)a3 + 2), v20, 1, 1, 0, 0, v38);
      goto LABEL_35;
    }
    if ( *(_BYTE *)(v38[0] + 8) )
    {
      Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v34 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7LL, v38);
    if ( !v34 )
      goto LABEL_35;
    Scb[3] = NtfsLarge0;
    v21 = Scb + 23;
    if ( (Scb[23].LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920275LL);
    if ( (v21->LowPart & 0x20000) == 0 )
    {
LABEL_65:
      Scb[5].QuadPart = 0LL;
      if ( (v21->LowPart & 0x20000) == 0 || Scb[4].QuadPart >= 0 )
        goto LABEL_92;
      QuadPart = 0LL;
      if ( Scb[56].QuadPart <= 0 )
        QuadPart = Scb[56].QuadPart;
      if ( QuadPart <= 0 )
        goto LABEL_92;
      if ( (v21->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920276LL);
      LowPart = v21->LowPart;
      if ( (v21->LowPart & 0x20000) != 0 )
      {
        v26 = Scb[56].QuadPart;
        if ( v26 < QuadPart )
        {
          v27 = (v21->LowPart & 0x200) == 0;
          goto LABEL_87;
        }
        if ( Scb[5].QuadPart > QuadPart )
        {
          if ( *(_QWORD *)(Scb[34].QuadPart + 16) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v28 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v26 )
            {
              if ( (LowPart & 0x200) != 0 && v26 != v28 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920276LL);
              Scb[56].QuadPart = v28;
            }
            goto LABEL_91;
          }
          if ( (LowPart & 0x200) == 0 )
            goto LABEL_90;
          v27 = v26 == QuadPart;
LABEL_87:
          if ( !v27 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920276LL);
LABEL_90:
          Scb[56].QuadPart = QuadPart;
        }
      }
LABEL_91:
      Scb[5].QuadPart = QuadPart;
LABEL_92:
      Scb[4].QuadPart = 0LL;
      Scb[62].LowPart |= 0x40u;
      goto LABEL_35;
    }
    v22 = Scb[56].QuadPart;
    if ( v22 >= 0 )
    {
      if ( Scb[5].QuadPart <= 0 )
        goto LABEL_65;
      if ( !*(_QWORD *)(Scb[34].QuadPart + 16) )
      {
        if ( (v21->LowPart & 0x200) == 0 )
        {
LABEL_64:
          Scb[56].QuadPart = 0LL;
          goto LABEL_65;
        }
        v23 = v22 == 0;
LABEL_61:
        if ( !v23 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920275LL);
        goto LABEL_64;
      }
      if ( v22 <= 0 )
        goto LABEL_65;
    }
    v23 = (v21->LowPart & 0x200) == 0;
    goto LABEL_61;
  }
  if ( !a3[2] )
    goto LABEL_11;
  NtfsCleanupAttributeContext(v10, v38);
  memset(v38, 0, 0x58uLL);
  LOBYTE(v33) = 1;
  LOWORD(v31) = 0;
  NtfsCreateAttributeWithValue(a1, a2, 224LL, 0LL, *((_QWORD *)a3 + 2), a3[2], v31, 0LL, v33, v38);
LABEL_35:
  v8 = 1;
LABEL_11:
  if ( !v8 )
    goto LABEL_101;
  ++*(_WORD *)(a2 + 34);
  v11 = *(_DWORD *)(a2 + 176);
  if ( a3[2] )
  {
    if ( (v11 & 0x40000) != 0 )
      goto LABEL_14;
    *(_DWORD *)(a2 + 176) = v11 | 0x40000;
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v29 = 920324LL;
    goto LABEL_97;
  }
  if ( (v11 & 0x40000) == 0 )
    goto LABEL_38;
  *(_DWORD *)(a2 + 176) = v11 & 0xFFFBFFFF;
  *(_DWORD *)(a2 + 184) |= 4u;
  if ( NtfsStatusDebugFlags )
  {
    v29 = 920312LL;
LABEL_97:
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v29);
  }
LABEL_37:
  v39 = 1;
LABEL_38:
  v11 = *(_DWORD *)(a2 + 176);
LABEL_14:
  if ( (v11 & 0x400) == 0 )
  {
    v12 = *a3;
    if ( *a3 )
    {
      v13 = a3[2];
      if ( v13 < v12 || v13 - v12 > 0xFFFF )
        v14 = 0;
      else
        v14 = *((_WORD *)a3 + 4) - v12;
      v15 = *(_WORD *)(a2 + 182);
      v16 = v15;
      if ( v15 <= 4u )
        v16 = 4;
      v17 = *(unsigned __int16 *)(a2 + 180);
      v18 = v16 + v17;
      v19 = v14;
      if ( v14 <= 4u )
        v19 = 4;
      if ( (_WORD)v17 != (_WORD)v12 || v15 != v14 )
      {
        *(_WORD *)(a2 + 180) = v12;
        *(_WORD *)(a2 + 182) = v14;
      }
      if ( v12 + v19 == v18 )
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
  if ( v39 )
    NtfsUpdateStandardInformation(a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x400u, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_101:
  if ( v34 )
    NtfsReleaseFcbEx(a1, Scb[21].QuadPart, 0);
  if ( v38[2] )
  {
    CcUnpinData((PVOID)v38[2]);
    v38[2] = 0LL;
  }
  if ( v38[5] )
  {
    CcUnpinData((PVOID)v38[5]);
    v38[5] = 0LL;
  }
  if ( v38[9] )
    CcUnpinData((PVOID)v38[9]);
}
