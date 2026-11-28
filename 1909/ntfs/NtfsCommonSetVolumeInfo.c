/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C0159990
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C0159B14 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02131D0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02574CC (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  int v16; // [rsp+88h] [rbp+10h]
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *((_QWORD *)a2 + 3);
  v7 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v17, &v18, (__int64)&v15, (__int64)&v14, 1);
  if ( v7 == 4 )
  {
    v8 = v17;
  }
  else if ( v7 != 6 || v5 != 6 || (v8 = v17, v18 != *(_QWORD *)(*(_QWORD *)(v17 + 136) + 168LL)) )
  {
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2359772LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2359773LL);
    return v12;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      switch ( v5 )
      {
        case 2:
          v9 = NtfsSetFsLabelInfo(a1, v8, v6);
LABEL_7:
          v10 = v9;
          v16 = v9;
          goto LABEL_21;
        case 6:
          if ( *(_QWORD *)(v8 + 136) )
          {
            NtfsUpdateQuotaDefaults(a1);
            v10 = 0;
          }
          else
          {
            v10 = -1073741811;
          }
          goto LABEL_20;
        case 8:
          v9 = NtfsSetFsVolumeObjectIdInfo(a1);
          goto LABEL_7;
      }
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2359827LL;
LABEL_18:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      }
    }
    else
    {
      v10 = -1073741672;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2359833LL;
        goto LABEL_18;
      }
    }
    v8 = v17;
LABEL_20:
    v16 = v10;
LABEL_21:
    NtfsCleanupTransaction(a1, v10, 0);
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
    if ( NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 2359850LL);
    v12 = v16;
    NtfsExtendedCompleteRequestInternal(a1, a2, v16, 1u, v16 >= 0);
    return v12;
  }
  v12 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2359782LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2359783LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
  return v12;
}
