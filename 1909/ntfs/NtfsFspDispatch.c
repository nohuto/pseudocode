/*
 * XREFs of NtfsFspDispatch @ 0x1C0012390
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C020C61C (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsSetCancelRoutine @ 0x1C0011DA0 (NtfsSetCancelRoutine.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_ @ 0x1C0041C18 (WPP_SF_.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsCommonDirectoryControl @ 0x1C00DAA08 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E49C0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00FF7E0 (NtfsCommonQueryEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C0100A7C (NtfsCommonFileSystemControl.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01034C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C014E530 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0159990 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C01DDAB0 (NtfsCommonDeviceControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C01EA858 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonLockControl @ 0x1C020BC4C (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C020E230 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020E710 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(LARGE_INTEGER *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  __int64 QuadPart; // r15
  LONG HighPart; // eax
  __int64 v6; // r13
  __int64 v7; // rdx
  __int128 *v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  LONG v14; // ebx
  __int64 v15; // r9
  unsigned int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // rdi
  __int16 v19; // bx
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
  bool v53; // [rsp+3Ch] [rbp-FCh]
  LARGE_INTEGER *v54; // [rsp+40h] [rbp-F8h]
  int v55; // [rsp+48h] [rbp-F0h]
  int v56; // [rsp+4Ch] [rbp-ECh]
  int v57; // [rsp+50h] [rbp-E8h]
  char *v58; // [rsp+58h] [rbp-E0h]
  PVOID Object; // [rsp+60h] [rbp-D8h]
  __int64 v60; // [rsp+78h] [rbp-C0h]
  __int64 v61; // [rsp+80h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-90h]
  __int64 v64; // [rsp+B0h] [rbp-88h]
  _BYTE v65[40]; // [rsp+C0h] [rbp-78h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-50h] BYREF
  __int128 *v67; // [rsp+F8h] [rbp-40h]
  __int128 v68; // [rsp+100h] [rbp-38h] BYREF

  memset(v65, 0, sizeof(v65));
  v2 = 0LL;
  v56 = 0;
  v55 = 0;
  v3 = 0LL;
  Object = 0LL;
  memset(&Event, 0, sizeof(Event));
  v52 = 0;
  *(_QWORD *)&PriorityInfo.Size = 0LL;
  *(_QWORD *)&PriorityInfo.PagePriority = 0LL;
  v54 = StartContext;
  StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[19].QuadPart = (LONGLONG)&StartContext[18];
  StartContext[18].QuadPart = (LONGLONG)&StartContext[18];
  QuadPart = StartContext[13].QuadPart;
  if ( QuadPart )
    v2 = *(_QWORD *)(QuadPart + 184);
  HighPart = StartContext->HighPart;
  v57 = HighPart & 0x4000000;
  v48 = HighPart & 1;
  StartContext->HighPart = HighPart & 0xFFFFFFFE;
  StartContext[1].HighPart |= 1u;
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
    v53 = (StartContext->HighPart & 0x400000) != 0;
  }
  v58 = v3;
LABEL_9:
  v6 = QuadPart;
  v61 = 0LL;
  v67 = 0LL;
  v68 = 0uLL;
  KeEnterCriticalRegion();
  if ( (StartContext[2].LowPart & 0x100) != 0 )
  {
    NewIrql = 0;
  }
  else
  {
    NewIrql = 1;
    v8 = (__int128 *)StartContext[14].QuadPart;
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
    v61 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v10, &WORKITEM_START, v67, StartContext, 0);
  }
  LOBYTE(v7) = 1;
  v11 = NtfsInitializeTopLevelIrp(v65, v7);
  v60 = v11;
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
    StartContext = v54;
    v11 = v60;
  }
  ++NtfsPostRequests;
  do
  {
    v14 = StartContext[53].HighPart;
    NtfsUpdateIrpContextWithTopLevel(StartContext, v11);
    StartContext[53].HighPart = v14;
    v51 = 0;
    StartContext[2].HighPart = 0;
    StartContext[1].HighPart |= 0x40u;
    if ( StartContext[24].QuadPart )
    {
      NtfsCheckpointForLogFileFull(StartContext);
      if ( (unsigned int)++v56 >= 2 )
        StartContext->HighPart |= 0x10u;
    }
    NtfsPreRequestProcessingExtend((_DWORD)StartContext);
    if ( QuadPart )
    {
      v16 = BYTE4(StartContext[3].QuadPart);
      if ( v16 > 0xB )
      {
        v20 = v16 - 12;
        if ( v20 )
        {
          v24 = v20 - 1;
          if ( v24 )
          {
            v28 = v24 - 1;
            if ( v28 )
            {
              v29 = v28 - 3;
              if ( v29 )
              {
                v30 = v29 - 1;
                if ( v30 )
                {
                  v31 = v30 - 2;
                  if ( v31 )
                  {
                    v33 = v31 - 1;
                    if ( v33 )
                    {
                      v34 = v33 - 4;
                      if ( v34 )
                      {
                        if ( v34 != 1 )
                        {
LABEL_69:
                          StartContext = v54;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v54, 3221225488LL, 1245782LL);
                          LOBYTE(v15) = v6 != 0;
                          NtfsExtendedCompleteRequestInternal(v54, QuadPart, 3221225488LL, v15, 0);
                          goto LABEL_77;
                        }
                        NtfsCommonSetQuota((_DWORD)StartContext);
                      }
                      else
                      {
                        NtfsCommonQueryQuota((int)StartContext);
                      }
                    }
                    else
                    {
                      NtfsCommonSetSecurityInfo(StartContext, QuadPart);
                    }
                  }
                  else
                  {
                    NtfsCommonQuerySecurityInfo(StartContext, QuadPart);
                  }
                }
                else
                {
                  NtfsCommonCleanup((int)StartContext);
                }
              }
              else
              {
                NtfsCommonLockControl(StartContext, (PIRP)QuadPart);
              }
            }
            else
            {
              NtfsCommonDeviceControl((_DWORD)StartContext);
            }
          }
          else
          {
            NtfsCommonFileSystemControl((_DWORD)StartContext);
          }
        }
        else
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, QuadPart);
        }
      }
      else if ( v16 == 11 )
      {
        NtfsCommonSetVolumeInfo((_DWORD)StartContext);
      }
      else if ( v16 > 6 )
      {
        v25 = v16 - 7;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 != 1 )
                goto LABEL_69;
              NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
            }
            else
            {
              NtfsCommonFlushBuffers(StartContext, QuadPart);
            }
          }
          else
          {
            NtfsCommonSetEa(StartContext, QuadPart);
          }
        }
        else
        {
          NtfsCommonQueryEa(StartContext, QuadPart);
        }
      }
      else if ( v16 == 6 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        StartContext[26].QuadPart = (LONGLONG)&Event;
        if ( (unsigned int)NtfsCommonSetInformation(StartContext) == 871 )
        {
          NtfsWaitForOplockCompletionEvent((PIRP)QuadPart, &Event);
          v51 = 1;
          v32 = v48;
          goto LABEL_78;
        }
      }
      else if ( BYTE4(StartContext[3].QuadPart) )
      {
        v21 = v16 - 2;
        if ( !v21 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (StartContext[2].LowPart & 0x100000) == 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_32f6e795aeb43fba9fa38fee9ae460c9_Traceguids);
          }
          KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
        }
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( v23 != 1 )
              goto LABEL_69;
            NtfsCommonQueryInformation((_DWORD)StartContext);
          }
          else
          {
            NtfsCommonWrite(StartContext, (_IRP *)QuadPart);
          }
        }
        else
        {
          NtfsCommonRead((int)StartContext, (PIRP)QuadPart);
        }
      }
      else
      {
        StartContext[1].HighPart &= ~2u;
        v17 = StartContext[25].QuadPart;
        v63 = v17;
        if ( (StartContext[1].HighPart & 0x200) != 0 )
        {
          NtfsCommonVolumeOpen(StartContext, QuadPart);
        }
        else
        {
          v18 = *(_QWORD *)(v17 + 184);
          v19 = *(_WORD *)(v17 + 70);
          memset((void *)v17, 0, 0xF0uLL);
          *(_QWORD *)(v17 + 184) = v18;
          *(_WORD *)(v17 + 70) = v19;
          v64 = *(_QWORD *)(QuadPart + 184);
          *(_QWORD *)(v17 + 176) = v64;
          NtfsCommonCreate((int)StartContext, (PIRP)QuadPart, v17);
        }
      }
    }
    else
    {
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal(v54, 0LL, 0LL, v15, 1);
      StartContext = 0LL;
      v54 = 0LL;
    }
LABEL_77:
    v32 = v48;
LABEL_78:
    v11 = v60;
    v6 = QuadPart;
  }
  while ( v51 );
  if ( v52 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v52 = 0;
    StartContext = v54;
  }
  if ( NewIrql )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v11, &WORKITEM_COMPLETE, v67, StartContext, 0);
    IoClearActivityIdThread(v61);
  }
  KeLeaveCriticalRegion();
  if ( !v57 )
  {
    if ( Object )
    {
      v35 = (KSPIN_LOCK *)(v58 + 5632);
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v58 + 704);
      NewIrqla = v36;
      v37 = v58;
      if ( v32 )
        --*((_DWORD *)v58 + 1383);
      v38 = v58 + 5536;
      while ( 1 )
      {
        v39 = *v38;
        if ( !*v38 )
        {
          v40 = 0LL;
          v41 = 0LL;
          if ( !v37[1396] )
          {
LABEL_92:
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
            v56 = 0;
            StartContext[1].HighPart |= 1u;
            goto LABEL_9;
          }
        }
        v41 = v37 + 1396;
        if ( !v37[1396] )
          break;
        v45 = v37[1383];
        if ( v45 >= 3 )
          break;
        if ( (unsigned int)++v55 <= 0x14 && v39 )
        {
          v41 = v38;
LABEL_98:
          v42 = 0;
          goto LABEL_99;
        }
        v55 = 0;
        v37[1383] = v45 + 1;
        v42 = 1;
LABEL_99:
        v48 = v42;
        if ( !v41 )
        {
          v40 = 0LL;
          goto LABEL_92;
        }
        v40 = (_QWORD *)*((_QWORD *)v41 + 4);
        StartContext = (LARGE_INTEGER *)(v40 - 18);
        v54 = (LARGE_INTEGER *)(v40 - 18);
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
          v37 = v58;
          goto LABEL_92;
        }
        if ( v48 )
          --*((_DWORD *)v58 + 1383);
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
        StartContext = v54;
        v38 = v58 + 5536;
        v37 = v58;
      }
      v55 = 0;
      v41 = 0LL;
      if ( v39 )
        v41 = v38;
      goto LABEL_98;
    }
    if ( v53 )
      KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
  }
}
