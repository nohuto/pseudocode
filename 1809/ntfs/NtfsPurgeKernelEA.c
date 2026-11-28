/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C011D24C
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C011DED8 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsDeleteEa @ 0x1C012D638 (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(_QWORD *a1, __int64 a2)
{
  int v4; // edx
  char *v6; // r12
  char v7; // r14
  char v8; // r15
  unsigned __int16 *v9; // rcx
  char *v10; // rsi
  BOOL v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  BOOL v15; // eax
  unsigned int v16; // edx
  BOOL v17; // ecx
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  int v23; // [rsp+60h] [rbp-D8h] BYREF
  unsigned __int16 v24; // [rsp+64h] [rbp-D4h]
  unsigned int v25; // [rsp+68h] [rbp-D0h]
  _DWORD Size[3]; // [rsp+6Ch] [rbp-CCh]
  ULONG v27; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+7Ch] [rbp-BCh]
  void *v29; // [rsp+80h] [rbp-B8h] BYREF
  char *v30; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v32[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v33; // [rsp+150h] [rbp+18h]

  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x18020181) != 0
    || (v4 & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x400) == 0 && !*(_WORD *)(a2 + 180)
    || (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v4 & 0xCFFFFFFF | 0x10000000;
    return 0;
  }
  Bcb = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v7 = 0;
  v8 = 0;
  v33 = 0;
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 5);
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) != 0 )
    goto LABEL_35;
  memset(v32, 0, 0x58uLL);
  v7 = 1;
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    *(_DWORD *)(a2 + 4) &= ~0x20000000u;
    *(_DWORD *)(a2 + 4) |= 0x10000000u;
    goto LABEL_35;
  }
  v9 = (unsigned __int16 *)(v32[0] + *(unsigned __int16 *)(v32[0] + 20LL));
  v23 = *v9;
  v24 = v9[1];
  v25 = *((_DWORD *)v9 + 1);
  v10 = (char *)NtfsMapExistingEas((__int64)a1, a2, (__int64)&Bcb);
  *(_QWORD *)&Size[1] = v10;
  v11 = EvaluateCurrentState((_DWORD **)&g_Feature_2240776506_62799359_FeatureDescriptorDetails);
  v12 = Size[0];
  if ( v11 )
  {
    v13 = v25;
    if ( v25 > Size[0] )
      v13 = Size[0];
    v25 = v13;
  }
  v14 = 0;
  v28 = 0;
  v30 = v10;
  while ( v14 < v12 && *(_DWORD *)v10 )
  {
    v15 = EvaluateCurrentState((_DWORD **)&g_Feature_2240776506_62799359_FeatureDescriptorDetails);
    v16 = *(_DWORD *)v10;
    if ( v15 )
    {
      v17 = v16 <= v12 - v14;
    }
    else
    {
      if ( v16 + v14 <= v12 )
        goto LABEL_22;
      v17 = 0;
    }
    if ( !v17 )
      break;
LABEL_22:
    v18 = (unsigned __int8)v10[5];
    if ( v18 + v14 + 8 > v12 )
    {
      v8 = v33;
      goto LABEL_34;
    }
    String2.Length = (unsigned __int8)v10[5];
    String2.MaximumLength = v18;
    String2.Buffer = v10 + 8;
    if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
    {
      if ( !v6 )
      {
        v27 = v12;
        NtfsCreateMdlAndBuffer((__int64)a1, v19, 3u, PagedPool, &v27, 0LL, &v29);
        v6 = (char *)v29;
        memmove(v29, *(const void **)&Size[1], v12);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        *(_QWORD *)&Size[1] = v6;
        v10 = &v6[v14];
        v30 = v10;
      }
      NtfsDeleteEa(a1, &v23, v14);
      v33 = 1;
      v12 = Size[0];
    }
    else
    {
      v20 = *(unsigned int *)v10;
      v14 += v20;
      v28 = v14;
      v10 += v20;
      v30 = v10;
    }
  }
  v8 = v33;
  if ( v33 )
    NtfsReplaceFileEas(a1, a2, &v23, 8);
  *(_DWORD *)(a2 + 4) &= ~0x20000000u;
  *(_DWORD *)(a2 + 4) |= 0x10000000u;
LABEL_34:
  v7 = 1;
LABEL_35:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
  if ( v6 )
    NtfsDeleteMdlAndBuffer(a1[8], 0LL, v6);
  if ( v7 )
    NtfsCleanupAttributeContext(v21, v32);
  return v8;
}
