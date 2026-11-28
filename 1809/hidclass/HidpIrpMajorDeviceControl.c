/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0004F50
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0006120 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0006240 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006E20 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000B318 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C00133B0 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0013A98 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0013B80 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0013EB0 (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C0014284 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C0015D38 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C0015DAC (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0015EE0 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0015FA8 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C0018C00 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0018CEC (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0019F54 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C001A770 (QueuePowerEventIrp.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001AF00 (HidpFdoNotifyPdoIdleTimeout.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  ULONG_PTR v4; // r15
  __int64 v6; // r12
  ULONG v7; // ebx
  __int64 v8; // rsi
  signed int SetReport; // edi
  __int64 v10; // r14
  _DWORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  __int64 v15; // r8
  int v16; // r9d
  const void **v17; // r13
  char *v18; // rax
  char v19; // al
  _DWORD *v20; // rax
  signed __int32 v21; // ebx
  bool v22; // al
  char v23; // r12
  KIRQL v24; // al
  int v25; // edx
  int v26; // edx
  volatile void *v27; // rdi
  unsigned int v28; // r12d
  unsigned int v29; // r10d
  __int64 v30; // r9
  unsigned int v31; // edx
  unsigned int v32; // ebx
  __int64 v33; // rcx
  KIRQL v34; // r9
  __int64 v35; // rdx
  int v36; // r8d
  int v37; // r8d
  _QWORD *v38; // rcx
  _QWORD *v39; // r8
  bool v40; // zf
  unsigned int v41; // ebx
  unsigned int v42; // r11d
  __int64 v43; // r10
  unsigned int v44; // edx
  size_t v45; // r8
  int v46; // r9d
  char *v47; // rax
  _DWORD *v48; // rcx
  char *v49; // rax
  char *v50; // rdi
  unsigned int *v51; // rax
  unsigned int v52; // ebx
  __int64 v53; // rcx
  __int64 v54; // r8
  signed int DeviceString; // eax
  unsigned int *v57; // rax
  __int64 v58; // rcx
  int *v59; // rax
  int v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // rdx
  _DEVICE_OBJECT *v63; // rax
  ULONG v64; // edi
  __int64 v65; // rcx
  __int64 v66; // r12
  char *v67; // rax
  int v68; // edx
  char *v69; // r13
  int v70; // r9d
  KIRQL v71; // al
  __int64 v72; // r13
  char *v73; // rax
  char *v74; // r12
  KIRQL v75; // al
  int v76; // edx
  __int64 v77; // rcx
  unsigned __int8 *v78; // r9
  char *HidclassCollection; // rax
  char *v80; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-D8h]
  int v82; // [rsp+48h] [rbp-B0h]
  ULONG v83; // [rsp+70h] [rbp-88h]
  ULONG ResultLength; // [rsp+78h] [rbp-80h] BYREF
  __int64 v85; // [rsp+80h] [rbp-78h]
  unsigned int v86; // [rsp+88h] [rbp-70h]
  signed int v87; // [rsp+8Ch] [rbp-6Ch]
  ULONG OutputBuffer[2]; // [rsp+90h] [rbp-68h] BYREF
  int Src; // [rsp+98h] [rbp-60h] BYREF
  char v90; // [rsp+9Ch] [rbp-5Ch]
  __int16 v91; // [rsp+9Eh] [rbp-5Ah]
  __int16 v92; // [rsp+A0h] [rbp-58h]
  __int16 v93; // [rsp+A2h] [rbp-56h]
  const void **v94; // [rsp+A8h] [rbp-50h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-48h]
  KIRQL v97; // [rsp+100h] [rbp+8h]
  unsigned int v98; // [rsp+100h] [rbp+8h]
  void *v99; // [rsp+100h] [rbp+8h]
  _DEVICE_OBJECT *v100; // [rsp+100h] [rbp+8h]
  ULONG_PTR v101; // [rsp+108h] [rbp+10h] BYREF
  char v102; // [rsp+110h] [rbp+18h]
  char v103; // [rsp+118h] [rbp+20h]

  v101 = a2;
  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  v7 = *(_DWORD *)(v6 + 24);
  v83 = v7;
  ResultLength = v7;
  v103 = *(_BYTE *)(a1 + 24);
  v102 = 0;
  v8 = a1 + 32;
  if ( !v103 )
  {
    SetReport = -1073741585;
    v10 = 0LL;
    TraceLoggingIrpIoctlFailed(v8, v7, "Ioctl sent to FDO");
LABEL_32:
    v22 = 1;
    goto LABEL_33;
  }
  v10 = a1 + 32;
  v85 = a1 + 32;
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  *(_QWORD *)OutputBuffer = v8;
  WPP_RECORDER_SF_qdqqcL(
    *(_QWORD *)(v8 + 600),
    a2,
    a3,
    a4,
    BugCheckOnFailure,
    *(_QWORD *)v8,
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    v4);
  if ( !*(_DWORD *)(v8 + 1648) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    TraceLoggingIrpIoctlFailed(v8, v7, "Device not started");
    goto LABEL_32;
  }
  v17 = 0LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  switch ( v7 )
  {
    case 0xB0193u:
      v27 = *(volatile void **)(v4 + 112);
      if ( !v27 )
      {
        SetReport = -1073741306;
        LOBYTE(v14) = 3;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v8 + 600),
          v14,
          4,
          52,
          (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          6);
        TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer");
        goto LABEL_34;
      }
      v28 = *(_DWORD *)(v6 + 8);
      v98 = v28;
      if ( *(_BYTE *)(v4 + 64) )
      {
        ProbeForWrite(v27, v28, 1u);
        v27 = *(volatile void **)(v4 + 112);
      }
      v29 = *(_DWORD *)(v10 + 8);
      v94 = 0LL;
      v30 = *(_QWORD *)(v8 + 88);
      if ( !v30 )
        goto LABEL_55;
      v31 = 0;
      while ( 2 )
      {
        v86 = v31;
        if ( v31 < *(_DWORD *)(v8 + 96) )
        {
          v15 = v30 + 40LL * v31;
          if ( *(unsigned __int8 *)(v15 + 4) != v29 )
          {
            ++v31;
            continue;
          }
          v17 = (const void **)(v30 + 40LL * v31);
          v94 = v17;
        }
        break;
      }
LABEL_55:
      if ( v17 )
      {
        v32 = *((unsigned __int16 *)v17 + 13);
        if ( v28 >= v32 )
          v28 = *((unsigned __int16 *)v17 + 13);
        memmove((void *)v27, v17[4], v28);
        v28 = *((unsigned __int16 *)v17 + 13);
        SetReport = v98 < v32 ? 0xC0000206 : 0;
      }
      else
      {
        TraceLoggingGetCollectionDescFailed(v8, v29, v15, v30);
        SetReport = -1073741762;
      }
      v87 = SetReport;
      *(_QWORD *)(v4 + 56) = v28;
      LOBYTE(v7) = v83;
      goto LABEL_34;
    case 0xB01ACu:
      if ( *(_DWORD *)(v6 + 16) == 1 )
      {
        v18 = *(char **)(v4 + 24);
        if ( v18 )
        {
          v19 = *v18;
          *(_BYTE *)(a1 + 290) = v19;
          WPP_RECORDER_SF_qdqc(
            *(_QWORD *)(v8 + 600),
            v14,
            v15,
            v16,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            v19);
          SetReport = 0;
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v8, 721324LL, "Null Buffer");
          SetReport = -1073741811;
        }
      }
      else
      {
        TraceLoggingIrpIoctlFailed(v8, 721324LL, "Input size incorrect");
        SetReport = -1073741811;
      }
      goto LABEL_32;
    case 0xB01B0u:
      if ( *(_DWORD *)(v6 + 16) == 4 )
      {
        v20 = *(_DWORD **)(v4 + 24);
        if ( v20 )
        {
          if ( *v20 <= 0x186A0u )
          {
            HidpFdoNotifyPdoIdleTimeout(v8, v10);
            SetReport = 0;
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v8, 721328LL, "Timeout too long");
            SetReport = -1073741811;
          }
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v8, 721328LL, "Null Buffer");
          SetReport = -1073741811;
        }
      }
      else
      {
        TraceLoggingIrpIoctlFailed(v8, 721328LL, "Input size incorrect");
        SetReport = -1073741811;
      }
      goto LABEL_32;
    case 0xB0233u:
      if ( *(_DWORD *)(v6 + 16) )
      {
        SetReport = -1073741808;
        TraceLoggingIrpIoctlFailed(v8, 721459LL, "Invalid input length");
        goto LABEL_34;
      }
      SetReport = HidpFdoEnqueuePdoDeviceResetNotification(v8, v10, v4);
      if ( SetReport == 259 )
        goto LABEL_124;
      goto LABEL_34;
    case 0xB025Bu:
      v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
      if ( (v21 + 1 < 0) ^ __OFADD__(1, v21) | (v21 == -1) )
      {
        SetReport = -1073741436;
        LOBYTE(v7) = v83;
        WPP_RECORDER_SF_qdqqcLdl(
          *(_QWORD *)(v8 + 600),
          v14,
          v15,
          49,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          v4);
        goto LABEL_32;
      }
      HidpFdoAcquirePoFxPowerReferenceWithTag(v8, 16LL);
LABEL_30:
      SetReport = 0;
      goto LABEL_31;
    case 0xB025Fu:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) < 0 )
      {
        SetReport = -1073741436;
        WPP_RECORDER_SF_qdqqcLdl(
          *(_QWORD *)(v8 + 600),
          v14,
          v15,
          50,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          v4);
      }
      else
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v8, 16LL);
        SetReport = 0;
      }
      goto LABEL_32;
    case 0xB0267u:
      if ( *(_DWORD *)(v6 + 16) )
      {
        SetReport = -1073741808;
        TraceLoggingIrpIoctlFailed(v8, 721511LL, "Invalid input length");
        goto LABEL_34;
      }
      SetReport = HidpFdoEnqueuePdoDevicePresenceNotification(v8, v10, v4);
      if ( SetReport != 259 )
        goto LABEL_34;
      goto LABEL_124;
    default:
      v85 = *(_QWORD *)(a1 + 96) + 32LL;
      v33 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v85 + 1920), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(a1 + 368), v33);
      HidpFdoAcquirePoFxPowerReferenceWithTag(v85, 8LL);
      v102 = 1;
      SpinLock = (PKSPIN_LOCK)(v85 + 312);
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v85 + 312));
      SetReport = 0;
      v35 = v85;
      v36 = *(_DWORD *)(v85 + 1648);
      if ( v36 )
      {
        v37 = v36 - 1;
        if ( v37 )
        {
          if ( v37 != 1 )
            goto LABEL_76;
          _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
          if ( *(_BYTE *)(v4 + 68) )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
            {
              SetReport = -1073741536;
              goto LABEL_76;
            }
            *(_QWORD *)(v4 + 176) = v4 + 168;
            *(_QWORD *)(v4 + 168) = v4 + 168;
          }
          else
          {
            v38 = (_QWORD *)(v4 + 168);
            v39 = *(_QWORD **)(v85 + 328);
            if ( *v39 != v85 + 320 )
              __fastfail(3u);
            *v38 = v85 + 320;
            *(_QWORD *)(v4 + 176) = v39;
            *v39 = v38;
            *(_QWORD *)(v35 + 328) = v38;
          }
          ++*(_DWORD *)(v35 + 336);
          *(_QWORD *)(v4 + 120) = a1;
          *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
          SetReport = 259;
        }
        else
        {
          ++*(_DWORD *)(v85 + 1772);
        }
      }
      else
      {
        SetReport = -1073741811;
      }
LABEL_76:
      KeReleaseSpinLock(SpinLock, v34);
      v40 = SetReport == 0;
      if ( SetReport < 0 )
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v85, 8LL);
        v102 = 0;
        v40 = SetReport == 0;
      }
      if ( !v40 )
      {
        v22 = SetReport != 259;
        break;
      }
      if ( v7 <= 0x294140 )
      {
        if ( v7 == 2703680 )
        {
          HidclassCollection = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
          if ( HidclassCollection )
          {
            if ( *(_DWORD *)(v6 + 8) < 4u )
            {
              SetReport = -1073741306;
              *(_QWORD *)(v4 + 56) = 4LL;
              TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Invalid Buffer");
            }
            else
            {
              SetReport = HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 35), OutputBuffer);
              if ( SetReport >= 0 )
              {
                **(_DWORD **)(v4 + 24) = OutputBuffer[0];
                *(_QWORD *)(v4 + 56) = 4LL;
              }
            }
          }
          else
          {
            SetReport = -1073741667;
            TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Cannot find collection");
          }
          goto LABEL_32;
        }
        v11 = (_DWORD *)0x1C0000000LL;
        switch ( v7 )
        {
          case 0xB0190u:
          case 0xB0194u:
            LOBYTE(v11) = 3;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v8 + 600),
              (_DWORD)v11,
              4,
              53,
              (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v7);
            SetReport = -1073741822;
            goto LABEL_32;
          case 0xB0191u:
          case 0xB0192u:
          case 0xB0195u:
          case 0xB01A2u:
          case 0xB01A6u:
            SetReport = HidpGetSetReport(a1, v4, *(unsigned int *)(v6 + 24), &v101);
            if ( !(_BYTE)v101 )
              goto LABEL_34;
            goto LABEL_124;
          case 0xB0197u:
            if ( !*(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL) )
            {
              v46 = 54;
              goto LABEL_99;
            }
            HidpFlushReportQueue();
            SetReport = 0;
            goto LABEL_32;
          case 0xB0198u:
            v47 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
            if ( !v47 || !v47[268] )
              goto LABEL_107;
            v48 = *(_DWORD **)(v4 + 24);
            if ( !v48 || *(_DWORD *)(v6 + 8) < 4u )
              goto LABEL_106;
            *v48 = *((_DWORD *)v47 + 15);
            *(_QWORD *)(v4 + 56) = 4LL;
            SetReport = 0;
            goto LABEL_32;
          case 0xB019Au:
            v61 = *(_QWORD *)(a1 + 96);
            v62 = *(_QWORD *)(v4 + 184);
            *(_BYTE *)(v62 - 72) = 15;
            *(_DWORD *)(v62 - 48) = 721306;
            *(_DWORD *)(v62 - 64) = *(_DWORD *)(v62 + 8);
            DeviceString = HidpCallDriverAsynchronous(*(_QWORD *)(v61 + 32), v4);
            goto LABEL_123;
          case 0xB019Cu:
            v49 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
            v50 = v49;
            if ( !v49 || !v49[268] )
            {
LABEL_107:
              SetReport = -1073741808;
              TraceLoggingIrpIoctlFailed(v8, v7, "Cannot find collection for poll");
              goto LABEL_32;
            }
            v51 = *(unsigned int **)(v4 + 24);
            if ( !v51 || *(_DWORD *)(v6 + 16) < 4u )
            {
LABEL_106:
              SetReport = -1073741306;
              TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer size");
              goto LABEL_32;
            }
            v52 = *v51;
            v53 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
            if ( !v53 )
            {
              SetReport = -1073741727;
              LOBYTE(v11) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v8 + 600),
                (_DWORD)v11,
                4,
                55,
                (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                97);
              LOBYTE(v7) = v83;
              TraceLoggingIrpIoctlFailed(v8, v83, "FsContext NULL");
              goto LABEL_32;
            }
            if ( v52 )
            {
              if ( v52 > 0x2710 )
                v52 = 10000;
              *((_DWORD *)v50 + 15) = v52;
              *(_BYTE *)(v53 + 117) = 0;
              StopPollingLoop(v50, 0LL);
              StartPollingLoop(v8, v50, 0LL);
            }
            else
            {
              *(_BYTE *)(v53 + 117) = 1;
            }
            goto LABEL_30;
          case 0xB019Eu:
            v63 = **(_DEVICE_OBJECT ***)(v10 + 64);
            v100 = v63;
            v64 = *(_DWORD *)(v6 + 8);
            v65 = *(_QWORD *)(v4 + 8);
            if ( v65 )
            {
              if ( (*(_BYTE *)(v65 + 10) & 5) != 0 )
              {
                v17 = *(const void ***)(v65 + 24);
              }
              else
              {
                v17 = (const void **)MmMapLockedPagesSpecifyCache((PMDL)v65, 0, MmCached, 0LL, 0, 0x40000010u);
                v63 = v100;
              }
            }
            if ( v17 && v64 )
            {
              SetReport = IoGetDeviceProperty(v63, DevicePropertyHardwareID, v64, v17, &ResultLength);
              if ( SetReport >= 0 )
                *(_QWORD *)(v4 + 56) = ResultLength;
            }
            else
            {
              SetReport = -1073741592;
            }
            goto LABEL_31;
          case 0xB01A0u:
            v11 = *(_DWORD **)(v4 + 24);
            if ( !v11 || *(_DWORD *)(v6 + 8) < 4u )
              goto LABEL_96;
            v58 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
            if ( v58 )
            {
              *v11 = *(_DWORD *)(v58 + 92);
              *(_QWORD *)(v4 + 56) = 4LL;
              SetReport = 0;
            }
            else
            {
              SetReport = -1073741727;
              LOBYTE(v11) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v8 + 600),
                (_DWORD)v11,
                4,
                56,
                (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                97);
            }
            goto LABEL_32;
          case 0xB01A4u:
            v59 = *(int **)(v4 + 24);
            if ( !v59 || *(_DWORD *)(v6 + 16) < 4u )
              goto LABEL_96;
            v60 = *v59;
            v11 = *(_DWORD **)(*(_QWORD *)(v6 + 48) + 24LL);
            if ( !v11 )
            {
              v46 = 57;
              goto LABEL_99;
            }
            if ( (unsigned int)(v60 - 2) > 0x1FE )
            {
              SetReport = -1073741811;
              TraceLoggingIrpIoctlFailed(v8, v7, "Invalid input report queue size");
            }
            else
            {
              v11[23] = v60;
              SetReport = 0;
            }
            goto LABEL_32;
          case 0xB01A8u:
            v99 = *(void **)(v4 + 24);
            if ( !v99 )
              goto LABEL_96;
            v41 = *(_DWORD *)(v6 + 8);
            v42 = *(_DWORD *)(v10 + 8);
            v43 = *(_QWORD *)(v8 + 88);
            if ( !v43 )
              goto LABEL_91;
            v44 = 0;
            v13 = *(unsigned int *)(v8 + 96);
            if ( !(_DWORD)v13 )
              goto LABEL_91;
            break;
          case 0xB01BAu:
            v54 = 14LL;
            goto LABEL_122;
          case 0xB01BEu:
            v54 = 15LL;
            goto LABEL_122;
          case 0xB01C2u:
            v54 = 16LL;
LABEL_122:
            DeviceString = HidpGetDeviceString(v8, v4, v54);
            goto LABEL_123;
          case 0xB01E2u:
            v57 = *(unsigned int **)(v4 + 24);
            if ( !v57 || *(_DWORD *)(v6 + 16) < 4u )
            {
LABEL_96:
              SetReport = -1073741811;
              TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer");
              goto LABEL_32;
            }
            DeviceString = HidpGetIndexedString(v8, v4, *v57);
LABEL_123:
            SetReport = DeviceString;
            goto LABEL_124;
          case 0xB01E6u:
            DeviceString = HidpGetMsGenreDescriptor(v8, v4);
            goto LABEL_123;
          case 0xB020Bu:
            v66 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
            if ( !v66 )
            {
              v46 = 58;
              goto LABEL_99;
            }
            v67 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
            v69 = v67;
            if ( !v67 )
            {
              v70 = 59;
              goto LABEL_161;
            }
            if ( *(_BYTE *)(v66 + 118) )
            {
              v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v67 + 40);
              ++*(_DWORD *)(v66 + 120);
              ++*((_DWORD *)v69 + 78);
              KeReleaseSpinLock((PKSPIN_LOCK)v69 + 40, v71);
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v8, v7, "Secure open not enabled");
              SetReport = -1073741727;
            }
            goto LABEL_32;
          case 0xB020Fu:
            v72 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
            if ( v72 )
            {
              v73 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v74 = v73;
              if ( v73 )
              {
                if ( *(_BYTE *)(v72 + 118) )
                {
                  v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v73 + 40);
                  v76 = *(_DWORD *)(v72 + 120);
                  if ( v76 )
                  {
                    *(_DWORD *)(v72 + 120) = v76 - 1;
                    --*((_DWORD *)v74 + 78);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)v74 + 40, v75);
                }
                else
                {
                  SetReport = -1073741727;
                  TraceLoggingIrpIoctlFailed(v8, v7, "Secure open not enabled");
                }
              }
              else
              {
                v70 = 61;
LABEL_161:
                SetReport = -1073741823;
                LOBYTE(v68) = 3;
                WPP_RECORDER_SF_qdqd(
                  *(_QWORD *)(v8 + 600),
                  v68,
                  4,
                  v70,
                  (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  1);
                TraceLoggingIrpIoctlFailed(v8, v7, "Cannot find collection");
              }
            }
            else
            {
              v46 = 60;
LABEL_99:
              SetReport = -1073741727;
              LOBYTE(v11) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v8 + 600),
                (_DWORD)v11,
                4,
                v46,
                (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                97);
              TraceLoggingIrpIoctlFailed(v8, v7, "FsContext NULL");
            }
            goto LABEL_32;
          case 0xB0263u:
            v77 = *(_QWORD *)(v4 + 8);
            if ( v77
              && (v78 = *(unsigned __int8 **)(v6 + 32),
                  (unsigned __int8 *)(*(_QWORD *)(v77 + 32) + *(unsigned int *)(v77 + 44)) == v78) )
            {
              SetReport = HidpWriteReport(
                            (__int64 *)v8,
                            v10,
                            v4,
                            v78,
                            *(_DWORD *)(v6 + 16),
                            *(_BYTE *)(v8 + 1880),
                            &v101);
              if ( (_BYTE)v101 )
                goto LABEL_124;
            }
            else
            {
              SetReport = -1073741808;
              LOBYTE(v11) = 2;
              WPP_RECORDER_SF_qdqqd(
                *(_QWORD *)(v8 + 600),
                (_DWORD)v11,
                4,
                62,
                (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v4,
                16);
            }
            goto LABEL_34;
          default:
            goto LABEL_186;
        }
        while ( 1 )
        {
          v12 = v43 + 40LL * v44;
          if ( *(unsigned __int8 *)(v12 + 4) == v42 )
            break;
          if ( ++v44 >= (unsigned int)v13 )
            goto LABEL_91;
        }
        v17 = (const void **)(v43 + 40LL * v44);
LABEL_91:
        if ( v17 )
        {
          Src = *((unsigned __int16 *)v17 + 13);
          v90 = *(_BYTE *)(*(_QWORD *)(v8 + 8) + 296LL);
          v91 = *(_WORD *)(v8 + 32);
          v92 = *(_WORD *)(v8 + 34);
          v93 = *(_WORD *)(v8 + 36);
          v45 = 12LL;
          if ( v41 < 0xC )
            v45 = v41;
          SetReport = v41 < 0xC ? 0xC0000206 : 0;
          memmove(v99, &Src, v45);
          *(_QWORD *)(v4 + 56) = 12LL;
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v8, v42, v12, v13);
          SetReport = -1073741762;
          *(_QWORD *)(v4 + 56) = v41;
        }
LABEL_31:
        LOBYTE(v7) = v83;
        goto LABEL_32;
      }
      if ( v7 != 2703684 )
      {
LABEL_186:
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v8 + 600),
          (_DWORD)v11,
          4,
          63,
          (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          v7);
        SetReport = -1073741808;
        goto LABEL_32;
      }
      v80 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
      if ( !v80 )
      {
        SetReport = -1073741667;
        TraceLoggingIrpIoctlFailed(v8, 2703684LL, "Cannot find collection");
        goto LABEL_32;
      }
      SetReport = QueuePowerEventIrp(v80, v4);
      if ( SetReport != 259 )
        goto LABEL_32;
      HidpFdoResumeIdleForIo(v8, v4);
      v22 = 0;
      break;
  }
LABEL_33:
  if ( v22 )
  {
LABEL_34:
    *(_DWORD *)(v4 + 48) = SetReport;
    IofCompleteRequest((PIRP)v4, 0);
    if ( v102 )
    {
      v23 = 0;
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 312));
      v97 = v24;
      v25 = *(_DWORD *)(v8 + 1772);
      if ( v25 <= 0 )
      {
        HidpDbgBreak("Invalid InFlightIoCount");
        v25 = *(_DWORD *)(v8 + 1772);
        v24 = v97;
      }
      v26 = v25 - 1;
      *(_DWORD *)(v8 + 1772) = v26;
      if ( !v26 && *(_BYTE *)(v8 + 1652) )
      {
        *(_BYTE *)(v8 + 1652) = 0;
        v23 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 312), v24);
      if ( v23 )
        HIDSM_AddEvent((PVOID)(v8 + 632));
      HidpFdoReleasePoFxPowerReferenceWithTag(v8, 8LL);
    }
  }
LABEL_124:
  if ( v103 )
    WPP_RECORDER_SF_qdqqcLd(
      *(_QWORD *)(v8 + 600),
      *(_QWORD *)(v10 + 64),
      v12,
      v13,
      BugCheckOnFailure,
      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
      *(_DWORD *)(v10 + 8),
      *(_QWORD *)(v10 + 48),
      v4,
      v82,
      v7,
      SetReport);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v11,
      4,
      65,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return (unsigned int)SetReport;
}
