/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C0179A70
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C0179D08 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023A6E4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0281F60 (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // r12
  __int64 v7; // r9
  int v8; // r14d
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // ebx
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+10h]
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v21 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  v19[0] = 0LL;
  v20 = -1073741437;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *(_QWORD *)(a2 + 24);
  v8 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, &v18, (__int64)&v22, (__int64)v19, 1);
  v9 = v21;
  v10 = *(_DWORD *)(v21 + 4);
  if ( (v10 & 0x2000000) != 0 )
  {
    v16 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2359775LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2359776LL);
    return v16;
  }
  if ( (v10 & 0x8000021) == 1 )
  {
LABEL_3:
    if ( v8 != 4 && (v8 != 6 || v5 != 6 || v22 != *(_QWORD *)(v21 + 136)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2359822LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2359823LL);
      return 3221225506LL;
    }
    NtfsAcquireExclusiveVcb(a1, v21, 1);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 0x8000021) != 1 )
    {
      if ( (v11 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2359844LL);
        v20 = -1073741431;
        v11 = *(_DWORD *)(v9 + 4);
        v9 = v21;
      }
      if ( (v11 & 0x8000000) == 0 && (v11 & 1) != 0 )
        goto LABEL_36;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359856LL);
      v20 = -1073741202;
      goto LABEL_20;
    }
    if ( v8 != 4 && (v5 != 6 || (v14 = *(_QWORD *)(v9 + 136)) == 0 || v18 != *(_QWORD *)(v14 + 168)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2359874LL);
      v20 = -1073741790;
LABEL_20:
      v9 = v21;
LABEL_36:
      NtfsReleaseVcb(a1, v9);
      v16 = v20;
      if ( NtfsStatusDebugFlags
        && v20
        && v20 != 294
        && v20 - 298 > 1
        && v20 < 0xFFFFFFED
        && v20 != -1073741608
        && v20 != -1073741802
        && v20 + 2147483643 > 1
        && v20 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v20, 2359928LL);
      }
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, v15, (v20 & 0x80000000) == 0);
      return v16;
    }
    switch ( v5 )
    {
      case 2:
        v12 = NtfsSetFsLabelInfo(a1, v9, v6);
        break;
      case 6:
        if ( *(_QWORD *)(v9 + 136) )
        {
          NtfsUpdateQuotaDefaults(a1);
          v13 = 0;
        }
        else
        {
          v13 = -1073741811;
        }
        v20 = v13;
        goto LABEL_9;
      case 8:
        v12 = NtfsSetFsVolumeObjectIdInfo(a1, v9, v6);
        break;
      default:
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2359910LL);
        v20 = -1073741811;
        v9 = v21;
        goto LABEL_9;
    }
    v20 = v12;
    v13 = v12;
LABEL_9:
    NtfsCleanupTransaction(a1, v13, 0);
    goto LABEL_36;
  }
  if ( (v10 & 0x20) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 2359793LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2359794LL);
    return 3221225865LL;
  }
  else
  {
    if ( (v10 & 0x8000000) == 0 && (v10 & 1) != 0 )
      goto LABEL_3;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2359805LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359806LL);
    return 3221226094LL;
  }
}
