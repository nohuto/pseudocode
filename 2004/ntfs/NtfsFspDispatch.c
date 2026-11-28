/*
 * XREFs of NtfsFspDispatch @ 0x1C000EDB0
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C0230AE8 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsSetCancelRoutine @ 0x1C00189B4 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_ @ 0x1C0044234 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D1DC8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E19E4 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1F80 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetEa @ 0x1C00F80B0 (NtfsCommonSetEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C0106B34 (NtfsCommonFileSystemControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B7D0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EA70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0179A70 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 *     NtfsCommonLockControl @ 0x1C023013C (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C02357F0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0235D20 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  bool v4; // r12
  unsigned int v5; // edi
  unsigned __int64 v6; // r15
  int v7; // eax
  int v8; // r13d
  _OWORD *v9; // rax
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v15; // ebx
  __int64 v16; // r9
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // r13
  unsigned int v22; // eax
  __int64 v23; // rdi
  __int16 v24; // bx
  char v25; // bl
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  KSPIN_LOCK *v37; // r12
  KIRQL v38; // r13
  _DWORD *v39; // r8
  _DWORD *v40; // rdx
  int v41; // ecx
  _QWORD *v42; // rdi
  _DWORD *v43; // rbx
  unsigned int v44; // eax
  char v45; // al
  KIRQL *v46; // rdi
  void (__fastcall *v47)(_QWORD, unsigned __int64); // rbx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  char v50; // [rsp+30h] [rbp-118h]
  char v51; // [rsp+32h] [rbp-116h]
  char v52; // [rsp+33h] [rbp-115h]
  unsigned int v53; // [rsp+34h] [rbp-114h]
  char v54; // [rsp+39h] [rbp-10Fh]
  _QWORD *v55; // [rsp+40h] [rbp-108h]
  int v56; // [rsp+48h] [rbp-100h]
  int v57; // [rsp+4Ch] [rbp-FCh]
  int v58; // [rsp+50h] [rbp-F8h]
  bool v59; // [rsp+54h] [rbp-F4h]
  char *v60; // [rsp+58h] [rbp-F0h]
  __int64 v61; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-E0h]
  __int64 v63; // [rsp+70h] [rbp-D8h]
  int v64; // [rsp+78h] [rbp-D0h]
  ULONG_PTR v65; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v66; // [rsp+88h] [rbp-C0h]
  struct _KEVENT Event; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-A0h]
  __int64 v69; // [rsp+B0h] [rbp-98h]
  _OWORD v70[2]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-68h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-60h] BYREF
  _BYTE v73[24]; // [rsp+F8h] [rbp-50h] BYREF

  memset(v70, 0, sizeof(v70));
  v71 = 0LL;
  v2 = 0LL;
  v58 = 0;
  v56 = 0;
  v3 = 0LL;
  Object = 0LL;
  v4 = 0;
  v59 = 0;
  v5 = 0;
  v53 = 0;
  memset(&Event, 0, sizeof(Event));
  v52 = 0;
  PriorityInfo = 0LL;
  v61 = 0LL;
  v55 = StartContext;
  StartContext[21] = StartContext + 20;
  StartContext[20] = StartContext + 20;
  StartContext[19] = StartContext + 18;
  StartContext[18] = StartContext + 18;
  v6 = StartContext[13];
  v66 = v6;
  if ( v6 )
    v2 = *(_QWORD *)(v6 + 184);
  v7 = *((_DWORD *)StartContext + 1);
  v64 = v7 & 0x4000000;
  v57 = v7 & 0x4000000;
  v50 = v7 & 1;
  *((_DWORD *)StartContext + 1) = v7 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 3) |= 1u;
  if ( (v7 & 0x4000000) == 0 )
  {
    if ( v6 && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
    }
    else
    {
      Object = 0LL;
    }
    v4 = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
    v59 = v4;
  }
  v60 = v3;
  v8 = v57;
  do
  {
    v63 = 0LL;
    memset(v73, 0, sizeof(v73));
    KeEnterCriticalRegion();
    if ( (StartContext[2] & 0x100) != 0 )
    {
      v54 = 0;
    }
    else
    {
      v54 = 1;
      v9 = (_OWORD *)StartContext[14];
      if ( v9 )
      {
        *(_OWORD *)&v73[8] = *v9;
        v10 = &v73[8];
      }
      else
      {
        v10 = 0LL;
      }
      *(_QWORD *)v73 = v10;
      v63 = IoSetActivityIdThread();
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_START, *(_QWORD *)v73, StartContext, 0);
    }
    v12 = NtfsInitializeTopLevelIrp((__int64)v70, 3, StartContext[12]);
    v65 = v12;
    if ( v6 )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)v6);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        v52 = 1;
      }
      v5 = 0;
      v53 = 0;
      StartContext = v55;
      v12 = v65;
    }
    ++NtfsPostRequests;
    do
    {
      v15 = *((_DWORD *)StartContext + 107);
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v12);
      *((_DWORD *)StartContext + 107) = v15;
      v51 = 0;
      *((_DWORD *)StartContext + 5) = 0;
      *((_DWORD *)StartContext + 3) |= 0x40u;
      if ( StartContext[24] )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v58 >= 2 )
          *((_DWORD *)StartContext + 1) |= 0x10u;
      }
      if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v5) )
      {
        LODWORD(v61) = 8;
        HIDWORD(v61) = v5;
        CcErrorCallbackRoutine(&v61);
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !v6 )
      {
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v55, 0LL, 0, v16, 1);
        StartContext = 0LL;
        v55 = 0LL;
LABEL_83:
        v5 = v53;
        goto LABEL_84;
      }
      v17 = *((unsigned __int8 *)StartContext + 28);
      if ( v17 > 0xB )
      {
        v29 = v17 - 12;
        if ( !v29 )
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, v6);
          goto LABEL_84;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          NtfsCommonFileSystemControl((_DWORD)StartContext);
          goto LABEL_84;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          NtfsCommonDeviceControl((int)StartContext);
          goto LABEL_84;
        }
        v32 = v31 - 3;
        if ( !v32 )
        {
          NtfsCommonLockControl(StartContext, (PIRP)v6);
          goto LABEL_84;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          NtfsCommonCleanup(StartContext);
          goto LABEL_84;
        }
        v34 = v33 - 2;
        if ( !v34 )
        {
          NtfsCommonQuerySecurityInfo(StartContext, v6);
          goto LABEL_84;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          NtfsCommonSetSecurityInfo(StartContext, v6);
          goto LABEL_84;
        }
        v36 = v35 - 4;
        if ( !v36 )
        {
          NtfsCommonQueryQuota((int)StartContext);
          goto LABEL_84;
        }
        if ( v36 != 1 )
        {
LABEL_70:
          StartContext = v55;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v55, 3221225488LL, 1245809LL);
          LOBYTE(v16) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)v55, v6, -1073741808, v16, 0);
          goto LABEL_83;
        }
        NtfsCommonSetQuota((_DWORD)StartContext);
      }
      else if ( v17 == 11 )
      {
        NtfsCommonSetVolumeInfo((_DWORD)StartContext);
      }
      else if ( v17 > 6 )
      {
        v26 = v17 - 7;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              if ( v28 != 1 )
                goto LABEL_70;
              NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
            }
            else
            {
              NtfsCommonFlushBuffers(StartContext, v6);
            }
          }
          else
          {
            NtfsCommonSetEa(StartContext, v6);
          }
        }
        else
        {
          NtfsCommonQueryEa(StartContext, v6);
        }
      }
      else if ( v17 == 6 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        StartContext[26] = &Event;
        v5 = NtfsCommonSetInformation((int)StartContext);
        v53 = v5;
        if ( v5 == 871 )
        {
          NtfsWaitForOplockCompletionEvent(StartContext, v6, 0LL, &Event, 2, 0);
          v51 = 1;
          v25 = v50;
          goto LABEL_85;
        }
      }
      else
      {
        if ( !*((_BYTE *)StartContext + 28) )
        {
          *((_DWORD *)StartContext + 3) &= ~2u;
          v21 = StartContext[25];
          v68 = v21;
          if ( (*((_DWORD *)StartContext + 3) & 0x200) != 0 )
          {
            v22 = NtfsCommonVolumeOpen(StartContext, v6);
          }
          else
          {
            v23 = *(_QWORD *)(v21 + 184);
            v24 = *(_WORD *)(v21 + 70);
            memset((void *)v21, 0, 0xF0uLL);
            *(_QWORD *)(v21 + 184) = v23;
            *(_WORD *)(v21 + 70) = v24;
            v69 = *(_QWORD *)(v6 + 184);
            *(_QWORD *)(v21 + 176) = v69;
            v22 = NtfsCommonCreate((int)StartContext, (PIRP)v6, v21);
          }
          v5 = v22;
          v53 = v22;
          goto LABEL_84;
        }
        v18 = v17 - 2;
        if ( !v18 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (StartContext[2] & 0x100000) == 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2243455707e5327c04f28c10ad799aa1_Traceguids);
          }
          KeBugCheckEx(0x24u, 0xB200130199uLL, 0LL, 0LL, 0LL);
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 != 1 )
              goto LABEL_70;
            NtfsCommonQueryInformation((int)StartContext);
          }
          else
          {
            NtfsCommonWrite((int)StartContext, v6);
          }
        }
        else
        {
          NtfsCommonRead(StartContext, v6);
        }
      }
LABEL_84:
      v25 = v50;
      v8 = v57;
LABEL_85:
      v12 = v65;
    }
    while ( v51 );
    if ( v52 )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      v52 = 0;
      StartContext = v55;
    }
    if ( v54 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, *(_QWORD *)v73, StartContext, 0);
      IoClearActivityIdThread(v63);
    }
    KeLeaveCriticalRegion();
    if ( v8 )
      return;
    if ( !Object )
    {
      if ( v4 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v37 = (KSPIN_LOCK *)(v60 + 5704);
    v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v60 + 713);
    v39 = v60;
    if ( v25 )
      --*((_DWORD *)v60 + 1401);
    v40 = v60 + 5608;
    v63 = (__int64)(v60 + 5608);
    while ( 2 )
    {
      v41 = *v40;
      if ( *v40 || (v42 = 0LL, v43 = 0LL, v39[1414]) )
      {
        v43 = v39 + 1414;
        if ( v39[1414] && (v44 = v39[1401], v44 < 3) )
        {
          if ( (unsigned int)++v56 <= 0x14 && v41 )
          {
            v43 = v40;
            goto LABEL_107;
          }
          v56 = 0;
          v39[1401] = v44 + 1;
          v45 = 1;
        }
        else
        {
          v56 = 0;
          v43 = 0LL;
          if ( v41 )
            v43 = v40;
LABEL_107:
          v45 = 0;
        }
        v50 = v45;
        if ( !v43 )
        {
          v42 = 0LL;
          break;
        }
        v42 = (_QWORD *)*((_QWORD *)v43 + 4);
        StartContext = v42 - 18;
        v55 = v42 - 18;
        v6 = *(v42 - 5);
        v66 = v6;
        if ( (unsigned __int8)NtfsSetCancelRoutine(v6, 0LL, 0LL, 0LL) )
        {
          --*v43;
          v48 = *v42;
          v49 = (_QWORD *)v42[1];
          if ( *(_QWORD **)(*v42 + 8LL) != v42 || (_QWORD *)*v49 != v42 )
            __fastfail(3u);
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          StartContext[21] = StartContext + 20;
          StartContext[20] = StartContext + 20;
          v42[1] = v42;
          *v42 = v42;
          v39 = v60;
          break;
        }
        if ( v50 )
          --*((_DWORD *)v60 + 1401);
        v46 = (KIRQL *)(v6 + 69);
        IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
        v47 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL);
        if ( v47 )
        {
          KeReleaseSpinLock(v37, *v46);
          *v46 = v38;
          v47(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 40LL), v6);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(v6 + 69));
          KeReleaseSpinLock(v37, v38);
        }
        v38 = KeAcquireSpinLockRaiseToDpc(v37);
        StartContext = v55;
        v40 = (_DWORD *)v63;
        v39 = v60;
        continue;
      }
      break;
    }
    if ( !v42 )
    {
      --v39[1400];
      KeReleaseSpinLock(v37, v38);
      ObfDereferenceObject(Object);
      return;
    }
    KeReleaseSpinLock(v37, v38);
    if ( *v43 < (unsigned int)dword_1C0095750 )
      KeSetEvent((PRKEVENT)(v43 + 2), 0, 0);
    v58 = 0;
    *((_DWORD *)StartContext + 3) |= 1u;
    v5 = v53;
    v4 = v59;
    v8 = v57;
  }
  while ( !v57 );
}
