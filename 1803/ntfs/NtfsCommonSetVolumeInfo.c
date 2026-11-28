/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C013925C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C01393DC (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01DF120 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0222C74 (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned int v13; // ebx
  BOOL v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+10h]
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *(_QWORD *)(a2 + 24);
  v7 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v19, &v20, (__int64)&v17, (__int64)&v16, 1);
  if ( v7 == 4 )
  {
    v9 = v19;
    goto LABEL_3;
  }
  if ( v7 == 6 && v5 == 6 )
  {
    v9 = v19;
    if ( v20 == *(_QWORD *)(*(_QWORD *)(v19 + 136) + 168LL) )
    {
LABEL_3:
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        v13 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2359754LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2359755LL);
        v15 = 0;
        goto LABEL_23;
      }
      NtfsAcquireExclusiveVcb(a1, v9, 1);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        switch ( v5 )
        {
          case 2:
            v10 = NtfsSetFsLabelInfo(a1, v9, v6);
LABEL_7:
            v11 = v10;
            v18 = v10;
            goto LABEL_21;
          case 6:
            if ( *(_QWORD *)(v9 + 136) )
            {
              NtfsUpdateQuotaDefaults(a1);
              v11 = 0;
            }
            else
            {
              v11 = -1073741811;
            }
            goto LABEL_20;
          case 8:
            v10 = NtfsSetFsVolumeObjectIdInfo(a1, v9, v6);
            goto LABEL_7;
        }
        v11 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2359799LL;
LABEL_18:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
      }
      else
      {
        v11 = -1073741672;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2359805LL;
          goto LABEL_18;
        }
      }
      v9 = v19;
LABEL_20:
      v18 = v11;
LABEL_21:
      NtfsCleanupTransaction(a1, v11, 0);
      ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
      if ( NtfsStatusDebugFlags && v18 )
        NtfsStatusTraceAndDebugInternal(a1, v18, 2359822LL);
      v13 = v18;
      v15 = (v18 & 0x80000000) == 0;
LABEL_23:
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v13, v8, v15);
      return v13;
    }
  }
  v13 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2359744LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2359745LL);
  return v13;
}
