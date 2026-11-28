/*
 * XREFs of NtfsFspDispatch @ 0x1C0024D00
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C0231BA8 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000C574 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D2E7C (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E1F64 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2500 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01025C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C01149A0 (NtfsCommonQueryEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 *     NtfsCommonFileSystemControl @ 0x1C0151F84 (NtfsCommonFileSystemControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015F7C0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175AC0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C0207560 (NtfsCommonDeviceControl.c)
 *     NtfsCommonLockControl @ 0x1C02311F8 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C02368B0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0236DE0 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  bool v4; // r12
  unsigned int v5; // edi
  unsigned __int64 v6; // r15
  int v7; // eax
  char v8; // r13
  int v9; // r13d
  _OWORD *v10; // rax
  _BYTE *v11; // rcx
  __int64 v12; // rcx
  ULONG_PTR v13; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v16; // ebx
  __int64 v17; // r9
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  __int64 v22; // r13
  unsigned int v23; // eax
  __int64 v24; // rdi
  __int16 v25; // bx
  char v26; // bl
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
  unsigned int v37; // ecx
  KSPIN_LOCK *v38; // r12
  KIRQL v39; // r13
  _DWORD *v40; // r8
  _DWORD *v41; // rdx
  int v42; // ecx
  _QWORD *v43; // rdi
  _DWORD *v44; // rbx
  unsigned int v45; // eax
  char v46; // al
  KIRQL *v47; // rdi
  void (__fastcall *v48)(_QWORD, unsigned __int64); // rbx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // [rsp+30h] [rbp-118h]
  char v52; // [rsp+39h] [rbp-10Fh]
  _QWORD *v53; // [rsp+40h] [rbp-108h]
  int v54; // [rsp+48h] [rbp-100h]
  int v55; // [rsp+4Ch] [rbp-FCh]
  int v56; // [rsp+50h] [rbp-F8h]
  bool v57; // [rsp+54h] [rbp-F4h]
  char *v58; // [rsp+58h] [rbp-F0h]
  __int64 v59; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-E0h]
  __int64 v61; // [rsp+70h] [rbp-D8h]
  int v62; // [rsp+78h] [rbp-D0h]
  ULONG_PTR v63; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v64; // [rsp+88h] [rbp-C0h]
  struct _KEVENT Event; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-A0h]
  __int64 v67; // [rsp+B0h] [rbp-98h]
  _OWORD v68[2]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-68h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-60h] BYREF
  _BYTE v71[24]; // [rsp+F8h] [rbp-50h] BYREF

  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  v2 = 0LL;
  v56 = 0;
  v54 = 0;
  v3 = 0LL;
  Object = 0LL;
  v4 = 0;
  v57 = 0;
  v5 = 0;
  HIDWORD(v51) = 0;
  memset(&Event, 0, sizeof(Event));
  BYTE3(v51) = 0;
  PriorityInfo = 0LL;
  v59 = 0LL;
  v53 = StartContext;
  StartContext[21] = StartContext + 20;
  StartContext[20] = StartContext + 20;
  StartContext[19] = StartContext + 18;
  StartContext[18] = StartContext + 18;
  v6 = StartContext[13];
  v64 = v6;
  if ( v6 )
    v2 = *(_QWORD *)(v6 + 184);
  v7 = *((_DWORD *)StartContext + 1);
  v62 = v7 & 0x4000000;
  v55 = v7 & 0x4000000;
  v8 = v7 & 1;
  LOBYTE(v51) = v7 & 1;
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
    v57 = v4;
  }
  v58 = v3;
  BYTE1(v51) = v8;
  v9 = v55;
  do
  {
    v61 = 0LL;
    memset(v71, 0, sizeof(v71));
    KeEnterCriticalRegion();
    if ( (StartContext[2] & 0x100) != 0 )
    {
      v52 = 0;
    }
    else
    {
      v52 = 1;
      v10 = (_OWORD *)StartContext[14];
      if ( v10 )
      {
        *(_OWORD *)&v71[8] = *v10;
        v11 = &v71[8];
      }
      else
      {
        v11 = 0LL;
      }
      *(_QWORD *)v71 = v11;
      v61 = IoSetActivityIdThread();
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_START, *(_QWORD *)v71, StartContext, 0);
    }
    v13 = NtfsInitializeTopLevelIrp((__int64)v68, 3, StartContext[12]);
    v63 = v13;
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
        BYTE3(v51) = 1;
      }
      v5 = 0;
      HIDWORD(v51) = 0;
      StartContext = v53;
      v13 = v63;
    }
    ++NtfsPostRequests;
    do
    {
      v16 = *((_DWORD *)StartContext + 107);
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v13);
      *((_DWORD *)StartContext + 107) = v16;
      BYTE2(v51) = 0;
      *((_DWORD *)StartContext + 5) = 0;
      *((_DWORD *)StartContext + 3) |= 0x40u;
      if ( StartContext[24] )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v56 >= 2 )
          *((_DWORD *)StartContext + 1) |= 0x10u;
      }
      if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v5) )
      {
        LODWORD(v59) = 8;
        HIDWORD(v59) = v5;
        CcErrorCallbackRoutine(&v59);
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !v6 )
      {
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v53, 0LL, 0, v17, 1);
        StartContext = 0LL;
        v53 = 0LL;
LABEL_83:
        v5 = HIDWORD(v51);
        goto LABEL_84;
      }
      v18 = *((unsigned __int8 *)StartContext + 28);
      if ( v18 > 0xB )
      {
        v30 = v18 - 12;
        if ( !v30 )
        {
          NtfsCommonDirectoryControl(StartContext, v6);
          goto LABEL_84;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          NtfsCommonFileSystemControl((int)StartContext);
          goto LABEL_84;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          NtfsCommonDeviceControl((int)StartContext);
          goto LABEL_84;
        }
        v33 = v32 - 3;
        if ( !v33 )
        {
          NtfsCommonLockControl(StartContext, (PIRP)v6);
          goto LABEL_84;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          NtfsCommonCleanup(StartContext);
          goto LABEL_84;
        }
        v35 = v34 - 2;
        if ( !v35 )
        {
          NtfsCommonQuerySecurityInfo(StartContext, v6);
          goto LABEL_84;
        }
        v36 = v35 - 1;
        if ( !v36 )
        {
          NtfsCommonSetSecurityInfo(StartContext, v6);
          goto LABEL_84;
        }
        v37 = v36 - 4;
        if ( !v37 )
        {
          NtfsCommonQueryQuota((int)StartContext);
          goto LABEL_84;
        }
        if ( v37 != 1 )
        {
LABEL_70:
          StartContext = v53;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v53, 3221225488LL, 1245809LL);
          LOBYTE(v17) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)v53, v6, -1073741808, v17, 0);
          goto LABEL_83;
        }
        NtfsCommonSetQuota((_DWORD)StartContext);
      }
      else if ( v18 == 11 )
      {
        NtfsCommonSetVolumeInfo((_DWORD)StartContext);
      }
      else if ( v18 > 6 )
      {
        v27 = v18 - 7;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              if ( v29 != 1 )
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
      else if ( v18 == 6 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        StartContext[26] = &Event;
        v5 = NtfsCommonSetInformation((int)StartContext);
        HIDWORD(v51) = v5;
        if ( v5 == 871 )
        {
          NtfsWaitForOplockCompletionEvent(StartContext, v6, 0LL, &Event, 2, 0, v51);
          BYTE2(v51) = 1;
          v26 = v51;
          goto LABEL_85;
        }
      }
      else
      {
        if ( !*((_BYTE *)StartContext + 28) )
        {
          *((_DWORD *)StartContext + 3) &= ~2u;
          v22 = StartContext[25];
          v66 = v22;
          if ( (*((_DWORD *)StartContext + 3) & 0x200) != 0 )
          {
            v23 = NtfsCommonVolumeOpen(StartContext, v6);
          }
          else
          {
            v24 = *(_QWORD *)(v22 + 184);
            v25 = *(_WORD *)(v22 + 70);
            memset((void *)v22, 0, 0xF0uLL);
            *(_QWORD *)(v22 + 184) = v24;
            *(_WORD *)(v22 + 70) = v25;
            v67 = *(_QWORD *)(v6 + 184);
            *(_QWORD *)(v22 + 176) = v67;
            v23 = NtfsCommonCreate((int)StartContext, (PIRP)v6, v22);
          }
          v5 = v23;
          HIDWORD(v51) = v23;
          goto LABEL_84;
        }
        v19 = v18 - 2;
        if ( !v19 )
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
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            if ( v21 != 1 )
              goto LABEL_70;
            NtfsCommonQueryInformation((int)StartContext);
          }
          else
          {
            NtfsCommonWrite((__int64)StartContext, (_QWORD *)v6);
          }
        }
        else
        {
          NtfsCommonRead(StartContext, (_IRP *)v6);
        }
      }
LABEL_84:
      v26 = v51;
      v9 = v55;
LABEL_85:
      v13 = v63;
    }
    while ( BYTE2(v51) );
    if ( BYTE3(v51) )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      BYTE3(v51) = 0;
      StartContext = v53;
    }
    if ( v52 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(_QWORD *)v71, StartContext, 0);
      IoClearActivityIdThread(v61);
    }
    KeLeaveCriticalRegion();
    if ( v9 )
      return;
    if ( !Object )
    {
      if ( v4 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v38 = (KSPIN_LOCK *)(v58 + 5704);
    v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v58 + 713);
    v40 = v58;
    if ( v26 )
      --*((_DWORD *)v58 + 1401);
    v41 = v58 + 5608;
    v61 = (__int64)(v58 + 5608);
    while ( 2 )
    {
      v42 = *v41;
      if ( *v41 || (v43 = 0LL, v44 = 0LL, v40[1414]) )
      {
        v44 = v40 + 1414;
        if ( v40[1414] && (v45 = v40[1401], v45 < 3) )
        {
          if ( (unsigned int)++v54 <= 0x14 && v42 )
          {
            v44 = v41;
            goto LABEL_107;
          }
          v54 = 0;
          v40[1401] = v45 + 1;
          v46 = 1;
        }
        else
        {
          v54 = 0;
          v44 = 0LL;
          if ( v42 )
            v44 = v41;
LABEL_107:
          v46 = 0;
        }
        LOBYTE(v51) = v46;
        BYTE1(v51) = v46;
        if ( !v44 )
        {
          v43 = 0LL;
          break;
        }
        v43 = (_QWORD *)*((_QWORD *)v44 + 4);
        StartContext = v43 - 18;
        v53 = v43 - 18;
        v6 = *(v43 - 5);
        v64 = v6;
        if ( NtfsSetCancelRoutine(v6, 0LL, 0LL, 0) )
        {
          --*v44;
          v49 = *v43;
          v50 = (_QWORD *)v43[1];
          if ( *(_QWORD **)(*v43 + 8LL) != v43 || (_QWORD *)*v50 != v43 )
            __fastfail(3u);
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          StartContext[21] = StartContext + 20;
          StartContext[20] = StartContext + 20;
          v43[1] = v43;
          *v43 = v43;
          v40 = v58;
          break;
        }
        if ( (_BYTE)v51 )
          --*((_DWORD *)v58 + 1401);
        v47 = (KIRQL *)(v6 + 69);
        IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
        v48 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL);
        if ( v48 )
        {
          KeReleaseSpinLock(v38, *v47);
          *v47 = v39;
          v48(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 40LL), v6);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(v6 + 69));
          KeReleaseSpinLock(v38, v39);
        }
        v39 = KeAcquireSpinLockRaiseToDpc(v38);
        StartContext = v53;
        v41 = (_DWORD *)v61;
        v40 = v58;
        continue;
      }
      break;
    }
    if ( !v43 )
    {
      --v40[1400];
      KeReleaseSpinLock(v38, v39);
      ObfDereferenceObject(Object);
      return;
    }
    KeReleaseSpinLock(v38, v39);
    if ( *v44 < (unsigned int)dword_1C0096750 )
      KeSetEvent((PRKEVENT)(v44 + 2), 0, 0);
    v56 = 0;
    *((_DWORD *)StartContext + 3) |= 1u;
    v5 = HIDWORD(v51);
    v4 = v57;
    v9 = v55;
  }
  while ( !v55 );
}
