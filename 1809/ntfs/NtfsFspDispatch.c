/*
 * XREFs of NtfsFspDispatch @ 0x1C0023040
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C01FA1D8 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C00133DC (NtfsSetCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00BAEA8 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFileSystemControl @ 0x1C0125BF4 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01494A0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C01D8090 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonLockControl @ 0x1C01F9698 (NtfsCommonLockControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  int v4; // edi
  __int64 v5; // r15
  int v6; // eax
  int v7; // r13d
  __int128 *v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR v11; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v14; // ebx
  __int64 v15; // r9
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // r13
  __int64 v22; // rdi
  __int16 v23; // bx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  char v29; // bl
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  KSPIN_LOCK *v36; // r13
  KIRQL v37; // dl
  _DWORD *v38; // r9
  _DWORD *v39; // r8
  int v40; // ecx
  _QWORD *v41; // rdi
  _DWORD *v42; // rbx
  char v43; // al
  __int64 v44; // rcx
  _QWORD *v45; // rax
  unsigned int v46; // eax
  KIRQL *v47; // rdi
  void (__fastcall *v48)(_QWORD, _QWORD); // rbx
  char v49; // [rsp+30h] [rbp-108h]
  KIRQL NewIrql; // [rsp+32h] [rbp-106h]
  char v51; // [rsp+33h] [rbp-105h]
  char v52; // [rsp+34h] [rbp-104h]
  int v53; // [rsp+38h] [rbp-100h]
  bool v54; // [rsp+3Ch] [rbp-FCh]
  _QWORD *v55; // [rsp+40h] [rbp-F8h]
  int v56; // [rsp+48h] [rbp-F0h]
  int v57; // [rsp+4Ch] [rbp-ECh]
  int v58; // [rsp+50h] [rbp-E8h]
  int v59; // [rsp+54h] [rbp-E4h]
  char *v60; // [rsp+58h] [rbp-E0h]
  PVOID Object; // [rsp+60h] [rbp-D8h]
  ULONG_PTR v62; // [rsp+78h] [rbp-C0h]
  __int64 v63; // [rsp+80h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-90h] BYREF
  char v65[40]; // [rsp+C0h] [rbp-78h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-50h] BYREF
  __int128 *v67; // [rsp+F8h] [rbp-40h]
  __int128 v68; // [rsp+100h] [rbp-38h] BYREF

  v2 = 0LL;
  v58 = 0;
  v56 = 0;
  v3 = 0LL;
  Object = 0LL;
  v4 = 0;
  v53 = 0;
  v52 = 0;
  v55 = StartContext;
  StartContext[17] = StartContext + 16;
  StartContext[16] = StartContext + 16;
  StartContext[15] = StartContext + 14;
  StartContext[14] = StartContext + 14;
  v5 = StartContext[9];
  if ( v5 )
    v2 = *(_QWORD *)(v5 + 184);
  v6 = *((_DWORD *)StartContext + 1);
  v59 = v6 & 0x4000000;
  v49 = v6 & 1;
  *((_DWORD *)StartContext + 1) = v6 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 2) |= 1u;
  if ( (v6 & 0x4000000) == 0 )
  {
    if ( v5 && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
    }
    else
    {
      Object = 0LL;
    }
    v54 = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
  }
  v60 = v3;
LABEL_9:
  v63 = 0LL;
  KeEnterCriticalRegion();
  v7 = *((_DWORD *)StartContext + 3) & 0x100;
  v57 = v7;
  if ( !v7 )
  {
    v8 = (__int128 *)StartContext[10];
    if ( v8 )
    {
      v68 = *v8;
      v9 = &v68;
    }
    else
    {
      v9 = 0LL;
    }
    v67 = v9;
    v63 = IoSetActivityIdThread(v9);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v10, &WORKITEM_START, v67);
  }
  v11 = NtfsInitializeTopLevelIrp((ULONG_PTR)&v65, 1, 1);
  v62 = v11;
  if ( v5 )
  {
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      IoPriorityHint = IoGetIoPriorityHint((PIRP)v5);
      IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
      v52 = 1;
    }
    v4 = 0;
    v53 = 0;
    StartContext = v55;
    v11 = v62;
  }
  ++NtfsPostRequests;
  do
  {
    v14 = *((_DWORD *)StartContext + 99);
    NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v11);
    *((_DWORD *)StartContext + 99) = v14;
    v51 = 0;
    *((_DWORD *)StartContext + 4) = 0;
    *((_DWORD *)StartContext + 2) |= 0x40u;
    if ( StartContext[20] )
    {
      NtfsCheckpointForLogFileFull(StartContext);
      if ( (unsigned int)++v58 >= 2 )
        *((_DWORD *)StartContext + 1) |= 0x10u;
    }
    NtfsPreRequestProcessingExtend((__int64)StartContext, v4);
    if ( !v5 )
    {
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v55, 0LL, 0, v15, 1);
      StartContext = 0LL;
      v55 = 0LL;
LABEL_78:
      v4 = v53;
      goto LABEL_79;
    }
    v16 = *((unsigned __int8 *)StartContext + 24);
    if ( v16 > 0xB )
    {
      v20 = v16 - 12;
      if ( v20 )
      {
        v25 = v20 - 1;
        if ( v25 )
        {
          v30 = v25 - 1;
          if ( !v30 )
          {
            NtfsCommonDeviceControl((_DWORD)StartContext);
            goto LABEL_79;
          }
          v31 = v30 - 3;
          if ( !v31 )
          {
            NtfsCommonLockControl(StartContext, (PIRP)v5);
            goto LABEL_79;
          }
          v32 = v31 - 1;
          if ( !v32 )
          {
            NtfsCommonCleanup(StartContext);
            goto LABEL_79;
          }
          v33 = v32 - 2;
          if ( !v33 )
          {
            NtfsCommonQuerySecurityInfo(StartContext, v5);
            goto LABEL_79;
          }
          v34 = v33 - 1;
          if ( !v34 )
          {
            NtfsCommonSetSecurityInfo(StartContext, v5);
            goto LABEL_79;
          }
          v35 = v34 - 4;
          if ( !v35 )
          {
            NtfsCommonQueryQuota((int)StartContext);
            goto LABEL_79;
          }
          if ( v35 != 1 )
          {
LABEL_68:
            StartContext = v55;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v55, 3221225488LL, 1245782LL);
            LOBYTE(v15) = v5 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)v55, (_IRP *)v5, -1073741808, v15, 0);
            goto LABEL_78;
          }
          NtfsCommonSetQuota((_DWORD)StartContext);
        }
        else
        {
          NtfsCommonFileSystemControl((_DWORD)StartContext);
        }
      }
      else
      {
        NtfsCommonDirectoryControl((_DWORD)StartContext, v5);
      }
    }
    else if ( v16 == 11 )
    {
      NtfsCommonSetVolumeInfo((_DWORD)StartContext);
    }
    else if ( v16 > 6 )
    {
      v26 = v16 - 7;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            if ( v28 != 1 )
              goto LABEL_68;
            NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
          }
          else
          {
            NtfsCommonFlushBuffers(StartContext, v5);
          }
        }
        else
        {
          NtfsCommonSetEa(StartContext, v5);
        }
      }
      else
      {
        NtfsCommonQueryEa(StartContext, v5);
      }
    }
    else if ( v16 == 6 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      StartContext[22] = &Event;
      v4 = NtfsCommonSetInformation(StartContext, (PIRP)v5);
      v53 = v4;
      if ( v4 == 871 )
      {
        NtfsWaitForOplockCompletionEvent((PIRP)v5, &Event);
        v51 = 1;
        v29 = v49;
        goto LABEL_80;
      }
    }
    else
    {
      if ( !*((_BYTE *)StartContext + 24) )
      {
        *((_DWORD *)StartContext + 2) &= ~2u;
        v21 = StartContext[21];
        if ( (StartContext[1] & 0x200) != 0 )
        {
          v24 = NtfsCommonVolumeOpen(StartContext, v5);
        }
        else
        {
          v22 = *(_QWORD *)(v21 + 184);
          v23 = *(_WORD *)(v21 + 70);
          memset((void *)v21, 0, 0xF0uLL);
          *(_QWORD *)(v21 + 184) = v22;
          *(_WORD *)(v21 + 70) = v23;
          *(_QWORD *)(v21 + 176) = *(_QWORD *)(v5 + 184);
          v24 = NtfsCommonCreate((int)StartContext, (PIRP)v5, v21);
        }
        v4 = v24;
        v53 = v24;
        v7 = v57;
        goto LABEL_79;
      }
      v17 = v16 - 2;
      if ( !v17 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)StartContext + 3) & 0x100000) == 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &Context.Level);
        }
        KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 != 1 )
            goto LABEL_68;
          NtfsCommonQueryInformation((_DWORD)StartContext);
        }
        else
        {
          NtfsCommonWrite((__int64)StartContext, (_QWORD *)v5);
        }
      }
      else
      {
        NtfsCommonRead((char *)StartContext, (_IRP *)v5);
      }
    }
LABEL_79:
    v29 = v49;
LABEL_80:
    v11 = v62;
  }
  while ( v51 );
  if ( v52 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v52 = 0;
    StartContext = v55;
  }
  if ( !v7 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v11, &WORKITEM_COMPLETE, v67);
    IoClearActivityIdThread(v63);
  }
  KeLeaveCriticalRegion();
  if ( !v59 )
  {
    if ( Object )
    {
      v36 = (KSPIN_LOCK *)(v60 + 5616);
      v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v60 + 702);
      NewIrql = v37;
      v38 = v60;
      if ( v29 )
        --*((_DWORD *)v60 + 1379);
      v39 = v60 + 5520;
      while ( 1 )
      {
        v40 = *v39;
        if ( !*v39 )
        {
          v41 = 0LL;
          v42 = 0LL;
          if ( !v38[1392] )
          {
LABEL_94:
            if ( !v41 )
            {
              --v38[1378];
              KeReleaseSpinLock(v36, v37);
              ObfDereferenceObject(Object);
              return;
            }
            KeReleaseSpinLock(v36, v37);
            if ( *v42 < (unsigned int)dword_1C0090758 )
              KeSetEvent((PRKEVENT)(v42 + 2), 0, 0);
            v58 = 0;
            *((_DWORD *)StartContext + 2) |= 1u;
            v4 = v53;
            goto LABEL_9;
          }
        }
        v42 = v38 + 1392;
        if ( !v38[1392] )
          break;
        v46 = v38[1379];
        if ( v46 >= 3 )
          break;
        if ( (unsigned int)++v56 <= 0x14 && v40 )
        {
          v42 = v39;
LABEL_103:
          v43 = 0;
          goto LABEL_104;
        }
        v56 = 0;
        v38[1379] = v46 + 1;
        v43 = 1;
LABEL_104:
        v49 = v43;
        if ( !v42 )
        {
          v41 = 0LL;
          goto LABEL_94;
        }
        v41 = (_QWORD *)*((_QWORD *)v42 + 4);
        StartContext = v41 - 14;
        v55 = v41 - 14;
        v5 = *(v41 - 5);
        if ( NtfsSetCancelRoutine(v5, 0LL, 0LL, 0) )
        {
          --*v42;
          v44 = *v41;
          v45 = (_QWORD *)v41[1];
          if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v45 != v41 )
            __fastfail(3u);
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          StartContext[17] = StartContext + 16;
          StartContext[16] = StartContext + 16;
          v41[1] = v41;
          *v41 = v41;
          v37 = NewIrql;
          v38 = v60;
          goto LABEL_94;
        }
        if ( v49 )
          --*((_DWORD *)v60 + 1379);
        v47 = (KIRQL *)(v5 + 69);
        IoAcquireCancelSpinLock((PKIRQL)(v5 + 69));
        v48 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL);
        if ( v48 )
        {
          KeReleaseSpinLock(v36, *v47);
          *v47 = NewIrql;
          v48(*(_QWORD *)(*(_QWORD *)(v5 + 184) + 40LL), v5);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(v5 + 69));
          KeReleaseSpinLock(v36, NewIrql);
        }
        v37 = KeAcquireSpinLockRaiseToDpc(v36);
        NewIrql = v37;
        StartContext = v55;
        v39 = v60 + 5520;
        v38 = v60;
      }
      v56 = 0;
      v42 = 0LL;
      if ( v40 )
        v42 = v39;
      goto LABEL_103;
    }
    if ( v54 )
      KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
  }
}
