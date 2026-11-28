/*
 * XREFs of NtfsCommonPnp @ 0x1C016F4BC
 * Callers:
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsUnlockVolumeInternal @ 0x1C00274C4 (NtfsUnlockVolumeInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004714C (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0051F38 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C0138104 (TxfShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 */

__int64 __fastcall NtfsCommonPnp(_DWORD *Context1, _IRP **a2, _BYTE *a3, __int64 a4)
{
  int v6; // edi
  char v7; // bl
  __int64 v8; // rsi
  unsigned __int16 *v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // ecx
  bool v18; // bl
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // ebx
  char v29; // al
  char v30; // [rsp+30h] [rbp-88h]
  char v31; // [rsp+31h] [rbp-87h]
  int v32; // [rsp+34h] [rbp-84h]
  char v33; // [rsp+38h] [rbp-80h]
  unsigned int v34; // [rsp+44h] [rbp-74h] BYREF
  int v35; // [rsp+48h] [rbp-70h]
  unsigned __int16 *v36; // [rsp+50h] [rbp-68h]
  unsigned int v37; // [rsp+58h] [rbp-60h]
  _DWORD *v38; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  char v40; // [rsp+C8h] [rbp+10h]
  char v42; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0;
  v32 = 0;
  v30 = 0;
  v31 = 0;
  v35 = 0;
  v7 = 1;
  v40 = 1;
  v33 = 0;
  v42 = 0;
  if ( *a2 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)*a2 + 23) + 40LL);
    if ( *(_WORD *)(v8 + 2) != 10608
      || ((v9 = (unsigned __int16 *)(v8 + 336)) == 0LL ? (v10 = 0) : (v10 = *v9), v10 != 1793) )
    {
      v27 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 3539265LL);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, *a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3539266LL);
      return v27;
    }
    v36 = v9;
    KeInitializeEvent(&Event, NotificationEvent, 0);
  }
  else
  {
    v9 = (unsigned __int16 *)*((_QWORD *)Context1 + 8);
    v36 = v9;
  }
  v11 = *((unsigned __int8 *)Context1 + 25);
  if ( *((_BYTE *)Context1 + 25) == 1 || *((_BYTE *)Context1 + 25) == 23 )
  {
    KeWaitForSingleObject(v9 + 3304, Executive, 0, 0, 0LL);
    LOBYTE(v11) = *((_BYTE *)Context1 + 25);
  }
  if ( (_BYTE)v11 == 1 )
    goto LABEL_122;
  if ( (unsigned __int8)v11 > 1u )
  {
    if ( (unsigned __int8)v11 <= 3u )
      goto LABEL_123;
    if ( (_BYTE)v11 != 23 )
      goto LABEL_13;
LABEL_122:
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    v31 = 1;
LABEL_123:
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
    v30 = 1;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_25;
  if ( *((_BYTE *)Context1 + 25) != 1 )
  {
    switch ( *((_BYTE *)Context1 + 25) )
    {
      case 2:
        if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
        {
          v32 = NtfsUnlockVolumeInternal(Context1, (__int64)v9, (__int64)a3);
          goto LABEL_19;
        }
        break;
      case 3:
        goto LABEL_20;
      case 0x17:
        if ( (*((_DWORD *)v9 + 1) & 0x8000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)v9 + 1, 0x8000000u);
        if ( (*((_DWORD *)v9 + 1) & 0x10000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v9 + 1, 0xFFFEFFFF);
        goto LABEL_20;
    }
    v32 = 0;
    goto LABEL_19;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_44:
        v32 = -1073741202;
        goto LABEL_45;
      }
      v16 = 3539326LL;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v16);
      goto LABEL_44;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3116));
    if ( v7 )
    {
      v17 = *((_DWORD *)v9 + 1603);
      v35 = (v17 & 1) == 0;
      *((_DWORD *)v9 + 1603) = v17 | 1;
    }
    v37 = *((_DWORD *)v9 + 1602);
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 778) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3116));
    v19 = 0;
    v20 = *((_QWORD *)v9 + 702);
    if ( v20 )
      v19 = *(_DWORD *)(v20 + 192);
    if ( *((_DWORD *)v9 + 62) > (unsigned int)(*((_DWORD *)v9 + 66) + v19) && (!v40 || !v18)
      || *((_DWORD *)v9 + 67)
      || v37 > 1
      || v37 == 1 && !v18 )
    {
      break;
    }
    if ( !v40 )
    {
      NtfsFlushVolume(Context1, (__int64)v9, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
      ExReleaseResourceLite((PERESOURCE)(v9 + 1076));
      NtfsReleaseCheckpointSynchronization(v23, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
      _InterlockedDecrement((volatile signed __int32 *)v9 + 63);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v16 = 3539504LL;
        goto LABEL_43;
      }
      v24 = 0;
      v25 = *((_QWORD *)v9 + 702);
      if ( v25 )
        v24 = *(_DWORD *)(v25 + 192);
      if ( *((_DWORD *)v9 + 62) > (unsigned int)(*((_DWORD *)v9 + 66) + v24) || *((_DWORD *)v9 + 67) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v26 = 3539528LL;
LABEL_81:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v26);
        }
      }
      else
      {
        if ( *((_DWORD *)v9 + 63) - *((_DWORD *)v9 + 1206) == *((_DWORD *)v9 + 65) )
        {
          v32 = NtfsLockVolumeInternal(Context1, (__int64)v9, 0LL, a4, 0LL);
          if ( v32 >= 0 && (*((_DWORD *)v9 + 1) & 0x8000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v9 + 1, 0x8000000u);
          goto LABEL_19;
        }
        if ( NtfsStatusDebugFlags )
        {
          v26 = 3539539LL;
          goto LABEL_81;
        }
      }
      v32 = -1073741823;
LABEL_45:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 3539639LL);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v32, a4, 0);
      if ( *((_IRP **)Context1 + 9) == *a2 )
        *((_QWORD *)Context1 + 9) = 0LL;
      *a2 = 0LL;
      goto LABEL_106;
    }
    ExReleaseResourceLite((PERESOURCE)(v9 + 1076));
    NtfsReleaseCheckpointSynchronization(v21, (__int64)v9, 18);
    if ( (Context1[2] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225688LL, 3539419LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 3539419LL);
    }
    TxfShutdownVolume((__int64)Context1, (__int64)v9, 0LL, v22, (__int64)&v42);
    v33 = 1;
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    v31 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
    v30 = 1;
    if ( v42 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863930LL, 3539458LL);
      v32 = -1072103366;
      goto LABEL_106;
    }
    v7 = 0;
    v40 = 0;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3539387LL);
  v32 = -1073741823;
LABEL_19:
  if ( v32 < 0 )
    goto LABEL_45;
LABEL_20:
  v12 = *((_QWORD *)*a2 + 23);
  *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
  *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
  *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
  *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
  *(_BYTE *)(v12 - 69) = 0;
  v38 = Context1;
  v13 = *((_QWORD *)*a2 + 23);
  *(_QWORD *)(v13 - 16) = NtfsPnpCompletionRoutine;
  *(_QWORD *)(v13 - 8) = &v38;
  *(_BYTE *)(v13 - 69) = 0;
  *(_BYTE *)(v13 - 69) = 64;
  *(_BYTE *)(v13 - 69) = -64;
  *(_BYTE *)(v13 - 69) = -32;
  v32 = NtfsCallStorageDriver(*((_QWORD *)v9 + 27), (__int64)*a2, (__int64)v9, 0LL, 0LL, &v34);
  if ( v32 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 3539688LL);
    LOBYTE(a4) = *a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(0LL, *a2, v32, a4, 0);
    if ( *((_IRP **)Context1 + 9) == *a2 )
      *((_QWORD *)Context1 + 9) = 0LL;
    *a2 = 0LL;
  }
  else
  {
    *((_QWORD *)Context1 + 9) = 0LL;
    *a2 = 0LL;
    if ( v34 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v34, 3539699LL);
      v32 = v34;
    }
    else
    {
      v32 = 0;
    }
  }
  if ( v32 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    KeClearEvent(&Event);
  }
LABEL_25:
  v14 = *((_BYTE *)Context1 + 25);
  if ( v14 == 3 )
  {
    if ( (*((_DWORD *)v9 + 1) & 0x8000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v9 + 1, 0xF7FFFFFF);
    if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
    {
      if ( !*a3 )
      {
        Context1[2] |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
        *a3 = 1;
      }
      NtfsUnlockVolumeInternal(Context1, (__int64)v9, (__int64)a3);
    }
  }
  else if ( v14 == 23 )
  {
    if ( (*((_DWORD *)v9 + 1603) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 1076));
      NtfsReleaseCheckpointSynchronization(v15, (__int64)v9, 18);
      TxfSurpriseShutdownVolume((__int64)Context1, (__int64)v9);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
      v31 = 1;
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
      v30 = 1;
    }
    if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
    {
      if ( !*a3 )
      {
        Context1[2] |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
        *a3 = 1;
      }
      NtfsPerformSurpriseRemoval(Context1);
    }
  }
LABEL_106:
  if ( *((_BYTE *)Context1 + 25) == 1 )
  {
    v29 = 1;
    if ( v32 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3116));
      *((_DWORD *)v9 + 1603) &= ~v35;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3116));
      v29 = *((_BYTE *)Context1 + 25);
    }
    if ( v29 == 1 && v32 < 0 && v33 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (Context1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_2171e7b36fb43657055561ff90e37bce_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"NtfsCommonPnp",
          *((_QWORD *)v9 + 778),
          *((_QWORD *)v9 + 778) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v9, *((_QWORD *)v9 + 778), 1);
    }
  }
  if ( v30 )
    NtfsReleaseVcbCheckDelete((__int64)Context1, (__int64)v9);
  if ( v31 )
    NtfsReleaseCheckpointSynchronization(v11, (__int64)v9, 18);
  if ( NtfsStatusDebugFlags && v32 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v32, 3539866LL);
  v27 = v32;
  LOBYTE(v6) = v32 >= 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, v32, a4, v6);
  return v27;
}
