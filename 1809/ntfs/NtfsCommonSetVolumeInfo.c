/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C01494A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C0149624 (NtfsSetFsLabelInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0200E2C (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C024C300 (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r8
  unsigned int v14; // ebx
  BOOL v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+10h]
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *((_QWORD *)a2 + 3);
  v7 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v20, &v21, (__int64)&v18, (__int64)&v17, 1);
  if ( v7 == 4 )
  {
    v10 = v20;
    goto LABEL_3;
  }
  if ( v7 == 6 && v5 == 6 )
  {
    v10 = v20;
    if ( v21 == *(_QWORD *)(*(_QWORD *)(v20 + 136) + 168LL) )
    {
LABEL_3:
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
      {
        v14 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2359782LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2359783LL);
        v16 = 0;
        goto LABEL_23;
      }
      LOBYTE(v8) = 1;
      NtfsAcquireExclusiveVcb(a1, v10, v8);
      if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        switch ( v5 )
        {
          case 2:
            v11 = NtfsSetFsLabelInfo(a1, v10, v6);
LABEL_7:
            v12 = v11;
            v19 = v11;
            goto LABEL_21;
          case 6:
            if ( *(_QWORD *)(v10 + 136) )
            {
              NtfsUpdateQuotaDefaults(a1);
              v12 = 0;
            }
            else
            {
              v12 = -1073741811;
            }
            goto LABEL_20;
          case 8:
            v11 = NtfsSetFsVolumeObjectIdInfo(a1);
            goto LABEL_7;
        }
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2359827LL;
LABEL_18:
          NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
        }
      }
      else
      {
        v12 = -1073741672;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2359833LL;
          goto LABEL_18;
        }
      }
      v10 = v20;
LABEL_20:
      v19 = v12;
LABEL_21:
      NtfsCleanupTransaction(a1, v12, 0);
      ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
      if ( NtfsStatusDebugFlags && v19 )
        NtfsStatusTraceAndDebugInternal(a1, v19, 2359850LL);
      v14 = v19;
      v16 = (v19 & 0x80000000) == 0;
LABEL_23:
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, v9, v16);
      return v14;
    }
  }
  v14 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2359772LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2359773LL);
  return v14;
}
