/*
 * XREFs of NtfsFspDispatch @ 0x1C0021890
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C020CD8C (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsSetCancelRoutine @ 0x1C0021298 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsCommonDirectoryControl @ 0x1C00FFA38 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C0130CE0 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonSetEa @ 0x1C01312C0 (NtfsCommonSetEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01584E0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C01DE970 (NtfsCommonDeviceControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C01EB5EC (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonLockControl @ 0x1C020C3B8 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C020E9A0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020EE80 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(LARGE_INTEGER *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  int v4; // edi
  __int64 QuadPart; // r15
  LONG HighPart; // eax
  __int64 v7; // r13
  __int128 *v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR v11; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  LONG v14; // ebx
  unsigned int LowPart_low; // ecx
  __int64 v16; // r13
  __int64 v17; // rdi
  __int16 v18; // bx
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  char v32; // bl
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  KSPIN_LOCK *v35; // r13
  KIRQL v36; // dl
  _DWORD *v37; // r9
  _DWORD *v38; // r8
  int v39; // ecx
  _QWORD *v40; // rdi
  _DWORD *v41; // rbx
  char v42; // al
  __int64 v43; // rcx
  _QWORD *v44; // rax
  unsigned int v45; // eax
  KIRQL *v46; // rdi
  void (__fastcall *v47)(_QWORD, __int64); // rbx
  char v48; // [rsp+30h] [rbp-108h]
  KIRQL NewIrql; // [rsp+31h] [rbp-107h]
  KIRQL NewIrqla; // [rsp+31h] [rbp-107h]
  char v51; // [rsp+33h] [rbp-105h]
  char v52; // [rsp+34h] [rbp-104h]
  int v53; // [rsp+38h] [rbp-100h]
  bool v54; // [rsp+3Ch] [rbp-FCh]
  LARGE_INTEGER *v55; // [rsp+40h] [rbp-F8h]
  int v56; // [rsp+48h] [rbp-F0h]
  int v57; // [rsp+4Ch] [rbp-ECh]
  int v58; // [rsp+50h] [rbp-E8h]
  char *v59; // [rsp+58h] [rbp-E0h]
  PVOID Object; // [rsp+60h] [rbp-D8h]
  ULONG_PTR v61; // [rsp+78h] [rbp-C0h]
  __int64 v62; // [rsp+80h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-90h]
  __int64 v65; // [rsp+B0h] [rbp-88h]
  _BYTE v66[40]; // [rsp+C0h] [rbp-78h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-50h] BYREF
  __int128 *v68; // [rsp+F8h] [rbp-40h]
  __int128 v69; // [rsp+100h] [rbp-38h] BYREF

  memset(v66, 0, sizeof(v66));
  v2 = 0LL;
  v57 = 0;
  v56 = 0;
  v3 = 0LL;
  Object = 0LL;
  v4 = 0;
  v53 = 0;
  memset(&Event, 0, sizeof(Event));
  v52 = 0;
  *(_QWORD *)&PriorityInfo.Size = 0LL;
  *(_QWORD *)&PriorityInfo.PagePriority = 0LL;
  v55 = StartContext;
  StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[19].QuadPart = (LONGLONG)&StartContext[18];
  StartContext[18].QuadPart = (LONGLONG)&StartContext[18];
  QuadPart = StartContext[13].QuadPart;
  if ( QuadPart )
    v2 = *(_QWORD *)(QuadPart + 184);
  HighPart = StartContext->HighPart;
  v58 = HighPart & 0x4000000;
  v48 = HighPart & 1;
  StartContext->HighPart = HighPart & 0xFFFFFFFE;
  StartContext[1].LowPart |= 1u;
  if ( (HighPart & 0x4000000) == 0 )
  {
    if ( QuadPart && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
    }
    else
    {
      Object = 0LL;
    }
    v54 = (StartContext->HighPart & 0x400000) != 0;
  }
  v59 = v3;
LABEL_9:
  v7 = QuadPart;
  v62 = 0LL;
  v68 = 0LL;
  v69 = 0uLL;
  KeEnterCriticalRegion();
  if ( (StartContext[1].HighPart & 0x100) != 0 )
  {
    NewIrql = 0;
  }
  else
  {
    NewIrql = 1;
    v8 = (__int128 *)StartContext[14].QuadPart;
    if ( v8 )
    {
      v69 = *v8;
      v9 = &v69;
    }
    else
    {
      v9 = 0LL;
    }
    v68 = v9;
    v62 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v10, &WORKITEM_START, v68, StartContext, 0);
  }
  v11 = NtfsInitializeTopLevelIrp((ULONG_PTR)v66, 1, 1);
  v61 = v11;
  if ( QuadPart )
  {
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      IoPriorityHint = IoGetIoPriorityHint((PIRP)QuadPart);
      IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
      v52 = 1;
    }
    v4 = 0;
    v53 = 0;
    StartContext = v55;
    v11 = v61;
  }
  ++NtfsPostRequests;
  do
  {
    v14 = StartContext[53].HighPart;
    NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v11);
    StartContext[53].HighPart = v14;
    v51 = 0;
    StartContext[2].LowPart = 0;
    StartContext[1].LowPart |= 0x40u;
    if ( StartContext[24].QuadPart )
    {
      NtfsCheckpointForLogFileFull(StartContext);
      if ( (unsigned int)++v57 >= 2 )
        StartContext->HighPart |= 0x10u;
    }
    NtfsPreRequestProcessingExtend((__int64)StartContext, v4);
    if ( !QuadPart )
    {
      NtfsExtendedCompleteRequestInternal((__int64)v55, 0LL, 0, 1u, 1);
      StartContext = 0LL;
      v55 = 0LL;
      goto LABEL_45;
    }
    LowPart_low = LOBYTE(StartContext[3].LowPart);
    if ( LowPart_low > 0xB )
    {
      v20 = LowPart_low - 12;
      if ( !v20 )
      {
        NtfsCommonDirectoryControl((_DWORD)StartContext, QuadPart);
        goto LABEL_79;
      }
      v24 = v20 - 1;
      if ( !v24 )
      {
        NtfsCommonFileSystemControl((int)StartContext);
        goto LABEL_79;
      }
      v28 = v24 - 1;
      if ( !v28 )
      {
        NtfsCommonDeviceControl((_DWORD)StartContext);
        goto LABEL_79;
      }
      v29 = v28 - 3;
      if ( !v29 )
      {
        NtfsCommonLockControl(StartContext, (PIRP)QuadPart);
        goto LABEL_79;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        NtfsCommonCleanup((int)StartContext);
        goto LABEL_79;
      }
      v31 = v30 - 2;
      if ( !v31 )
      {
        NtfsCommonQuerySecurityInfo((_DWORD)StartContext);
        goto LABEL_79;
      }
      v33 = v31 - 1;
      if ( !v33 )
      {
        NtfsCommonSetSecurityInfo(StartContext, QuadPart);
        goto LABEL_79;
      }
      v34 = v33 - 4;
      if ( !v34 )
      {
        NtfsCommonQueryQuota((int)StartContext);
        goto LABEL_79;
      }
      if ( v34 == 1 )
      {
        NtfsCommonSetQuota((_DWORD)StartContext);
        goto LABEL_79;
      }
LABEL_71:
      StartContext = v55;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v55, 3221225488LL, 1245782LL);
      NtfsExtendedCompleteRequestInternal((__int64)v55, (_IRP *)QuadPart, -1073741808, v7 != 0, 0);
LABEL_45:
      v4 = v53;
      goto LABEL_79;
    }
    if ( LowPart_low == 11 )
    {
      NtfsCommonSetVolumeInfo((_DWORD)StartContext);
      goto LABEL_79;
    }
    if ( LowPart_low > 6 )
    {
      v25 = LowPart_low - 7;
      if ( !v25 )
      {
        NtfsCommonQueryEa(StartContext, QuadPart);
        goto LABEL_79;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        NtfsCommonSetEa(StartContext, QuadPart);
        goto LABEL_79;
      }
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 == 1 )
        {
          NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
          goto LABEL_79;
        }
        goto LABEL_71;
      }
      NtfsCommonFlushBuffers(StartContext, QuadPart);
    }
    else if ( LowPart_low == 6 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      StartContext[26].QuadPart = (LONGLONG)&Event;
      v4 = NtfsCommonSetInformation((int)StartContext);
      v53 = v4;
      if ( v4 == 871 )
      {
        NtfsWaitForOplockCompletionEvent((PIRP)QuadPart, &Event);
        v51 = 1;
        v32 = v48;
        goto LABEL_80;
      }
    }
    else
    {
      if ( !LOBYTE(StartContext[3].LowPart) )
      {
        StartContext[1].LowPart &= ~2u;
        v16 = StartContext[25].QuadPart;
        v64 = v16;
        if ( (StartContext[1].LowPart & 0x200) != 0 )
        {
          v19 = NtfsCommonVolumeOpen(StartContext, QuadPart);
        }
        else
        {
          v17 = *(_QWORD *)(v16 + 184);
          v18 = *(_WORD *)(v16 + 70);
          memset((void *)v16, 0, 0xF0uLL);
          *(_QWORD *)(v16 + 184) = v17;
          *(_WORD *)(v16 + 70) = v18;
          v65 = *(_QWORD *)(QuadPart + 184);
          *(_QWORD *)(v16 + 176) = v65;
          v19 = NtfsCommonCreate((int)StartContext, (PIRP)QuadPart, v16);
        }
        v4 = v19;
        v53 = v19;
        goto LABEL_79;
      }
      v21 = LowPart_low - 2;
      if ( !v21 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (StartContext[1].HighPart & 0x100000) == 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_32f6e795aeb43fba9fa38fee9ae460c9_Traceguids);
        }
        KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        NtfsCommonRead((__int64)StartContext, (PIRP)QuadPart);
        goto LABEL_79;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          NtfsCommonQueryInformation((_DWORD)StartContext);
          goto LABEL_79;
        }
        goto LABEL_71;
      }
      NtfsCommonWrite(StartContext, (_IRP *)QuadPart);
    }
LABEL_79:
    v32 = v48;
LABEL_80:
    v11 = v61;
    v7 = QuadPart;
  }
  while ( v51 );
  if ( v52 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v52 = 0;
    StartContext = v55;
  }
  if ( NewIrql )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v11, &WORKITEM_COMPLETE, v68, StartContext, 0);
    IoClearActivityIdThread(v62);
  }
  KeLeaveCriticalRegion();
  if ( !v58 )
  {
    if ( Object )
    {
      v35 = (KSPIN_LOCK *)(v59 + 5632);
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v59 + 704);
      NewIrqla = v36;
      v37 = v59;
      if ( v32 )
        --*((_DWORD *)v59 + 1383);
      v38 = v59 + 5536;
      while ( 1 )
      {
        v39 = *v38;
        if ( !*v38 )
        {
          v40 = 0LL;
          v41 = 0LL;
          if ( !v37[1396] )
          {
LABEL_94:
            if ( !v40 )
            {
              --v37[1382];
              KeReleaseSpinLock(v35, v36);
              ObfDereferenceObject(Object);
              return;
            }
            KeReleaseSpinLock(v35, v36);
            if ( *v41 < (unsigned int)dword_1C008F650 )
              KeSetEvent((PRKEVENT)(v41 + 2), 0, 0);
            v57 = 0;
            StartContext[1].LowPart |= 1u;
            v4 = v53;
            goto LABEL_9;
          }
        }
        v41 = v37 + 1396;
        if ( !v37[1396] )
          break;
        v45 = v37[1383];
        if ( v45 >= 3 )
          break;
        if ( (unsigned int)++v56 <= 0x14 && v39 )
        {
          v41 = v38;
LABEL_100:
          v42 = 0;
          goto LABEL_101;
        }
        v56 = 0;
        v37[1383] = v45 + 1;
        v42 = 1;
LABEL_101:
        v48 = v42;
        if ( !v41 )
        {
          v40 = 0LL;
          goto LABEL_94;
        }
        v40 = (_QWORD *)*((_QWORD *)v41 + 4);
        StartContext = (LARGE_INTEGER *)(v40 - 18);
        v55 = (LARGE_INTEGER *)(v40 - 18);
        QuadPart = *(v40 - 5);
        if ( NtfsSetCancelRoutine(QuadPart, 0LL, 0LL, 0) )
        {
          --*v41;
          v43 = *v40;
          v44 = (_QWORD *)v40[1];
          if ( *(_QWORD **)(*v40 + 8LL) != v40 || (_QWORD *)*v44 != v40 )
            __fastfail(3u);
          *v44 = v43;
          *(_QWORD *)(v43 + 8) = v44;
          StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
          StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
          v40[1] = v40;
          *v40 = v40;
          v36 = NewIrqla;
          v37 = v59;
          goto LABEL_94;
        }
        if ( v48 )
          --*((_DWORD *)v59 + 1383);
        v46 = (KIRQL *)(QuadPart + 69);
        IoAcquireCancelSpinLock((PKIRQL)(QuadPart + 69));
        v47 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(QuadPart + 104), 0LL);
        if ( v47 )
        {
          KeReleaseSpinLock(v35, *v46);
          *v46 = NewIrqla;
          v47(*(_QWORD *)(*(_QWORD *)(QuadPart + 184) + 40LL), QuadPart);
        }
        else
        {
          IoReleaseCancelSpinLock(*v46);
          KeReleaseSpinLock(v35, NewIrqla);
        }
        v36 = KeAcquireSpinLockRaiseToDpc(v35);
        NewIrqla = v36;
        StartContext = v55;
        v38 = v59 + 5536;
        v37 = v59;
      }
      v56 = 0;
      v41 = 0LL;
      if ( v39 )
        v41 = v38;
      goto LABEL_100;
    }
    if ( v54 )
      KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
  }
}
