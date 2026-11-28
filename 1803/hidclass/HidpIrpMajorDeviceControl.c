/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0001E00
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0002570 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0002690 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     _TlgCreateSz @ 0x1C0002ED0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     memmove @ 0x1C0003640 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0007E38 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0007F20 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0008000 (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C00083BC (WPP_RECORDER_SF_qdqqcLdl.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     HidpDbgBreak @ 0x1C000BE04 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C000BF44 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C000C31C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C000C458 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000C538 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C000C600 (HidpGetPhysicalDescriptor.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000DFF8 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000E0BC (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C0010D8C (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0010E50 (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00133A0 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C00149E8 (QueuePowerEventIrp.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001574C (HidpFdoNotifyPdoIdleTimeout.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rsi
  _DWORD *v6; // r12
  unsigned int v7; // r13d
  __int64 v8; // r15
  __int64 v9; // rdi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  NTSTATUS SetReport; // r14d
  __int64 v14; // r12
  __int64 v15; // rcx
  KIRQL v16; // dl
  int v17; // eax
  _DWORD *v18; // rdx
  unsigned int v19; // r8d
  _DWORD *v20; // r9
  bool v21; // zf
  unsigned int v22; // r10d
  char *v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  signed __int64 v26; // rax
  bool v27; // bl
  char v28; // r12
  KIRQL v29; // al
  int v30; // edx
  int v31; // edx
  void *v33; // r11
  unsigned int v34; // r12d
  unsigned int v35; // r10d
  __int64 v36; // rbx
  __int64 v37; // r9
  unsigned int v38; // r8d
  unsigned int v39; // r11d
  unsigned int v40; // eax
  _DWORD *v41; // r11
  unsigned int v42; // r12d
  unsigned int v43; // r10d
  __int64 v44; // rbx
  __int64 v45; // r9
  unsigned int v46; // edx
  unsigned __int64 v47; // r9
  const char *v48; // r8
  const char *v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  char *v52; // rax
  char v53; // al
  _DWORD *v54; // rax
  signed __int32 v55; // r12d
  int v56; // r9d
  _QWORD *v57; // rcx
  _QWORD *v58; // r8
  int v59; // r9d
  __int64 HidclassCollection; // rax
  unsigned int *v61; // rax
  __int64 v62; // rcx
  _DWORD *v63; // rax
  __int64 v64; // rcx
  _DEVICE_OBJECT *v65; // r14
  ULONG v66; // ebx
  __int64 v67; // rcx
  PVOID v68; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v70; // r12
  __int64 v71; // rax
  int v72; // edx
  int v73; // r9d
  KSPIN_LOCK *v74; // rbx
  KIRQL v75; // al
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 v78; // r12
  KIRQL v79; // al
  int v80; // edx
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rax
  unsigned int *v84; // rax
  unsigned int v85; // r12d
  __int64 v86; // rcx
  int UserDataCount; // [rsp+20h] [rbp-158h]
  char v88; // [rsp+70h] [rbp-108h] BYREF
  char v89; // [rsp+71h] [rbp-107h]
  char v90; // [rsp+72h] [rbp-106h]
  _DWORD *v91; // [rsp+78h] [rbp-100h]
  int v92; // [rsp+80h] [rbp-F8h]
  void *v93; // [rsp+88h] [rbp-F0h] BYREF
  __int16 v94; // [rsp+90h] [rbp-E8h] BYREF
  _DWORD v95[3]; // [rsp+94h] [rbp-E4h] BYREF
  ULONG ResultLength[2]; // [rsp+A0h] [rbp-D8h] BYREF
  ULONG OutputBuffer[2]; // [rsp+A8h] [rbp-D0h] BYREF
  int Src; // [rsp+B0h] [rbp-C8h] BYREF
  char v99; // [rsp+B4h] [rbp-C4h]
  __int16 v100; // [rsp+B6h] [rbp-C2h]
  __int16 v101; // [rsp+B8h] [rbp-C0h]
  __int16 v102; // [rsp+BAh] [rbp-BEh]
  __int64 v103; // [rsp+C0h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+E0h] [rbp-98h] BYREF
  void *v106; // [rsp+F0h] [rbp-88h]
  int v107; // [rsp+F8h] [rbp-80h]
  int v108; // [rsp+FCh] [rbp-7Ch]
  __int16 *v109; // [rsp+100h] [rbp-78h]
  __int64 v110; // [rsp+108h] [rbp-70h]
  _DWORD *v111; // [rsp+110h] [rbp-68h]
  __int64 v112; // [rsp+118h] [rbp-60h]
  void **v113; // [rsp+120h] [rbp-58h]
  __int64 v114; // [rsp+128h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+130h] [rbp-48h] BYREF

  v4 = a2;
  *(_QWORD *)ResultLength = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  v6 = *(_DWORD **)(v4 + 184);
  v91 = v6;
  v7 = v6[6];
  v95[0] = v7;
  v90 = *(_BYTE *)(a1 + 24);
  v88 = v90;
  v89 = 0;
  v8 = a1 + 32;
  if ( !v90 )
  {
    SetReport = -1073741585;
    v9 = a1 + 32;
    v8 = 0LL;
    v48 = "Ioctl sent to FDO";
LABEL_213:
    v82 = v7;
    goto LABEL_214;
  }
  v93 = (void *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  *(_QWORD *)OutputBuffer = v9;
  WPP_RECORDER_SF_qdqqcL(
    *(_QWORD *)(v9 + 600),
    a2,
    a3,
    a4,
    UserDataCount,
    *(_QWORD *)v9,
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    v4);
  if ( !*(_DWORD *)(v9 + 1648) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    v48 = "Device not started";
    goto LABEL_213;
  }
  SetReport = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v7 < 0xB0194 || v7 >= 0xB01AC )
  {
    switch ( v7 )
    {
      case 0xB0193u:
        v41 = *(_DWORD **)(v4 + 112);
        v91 = v41;
        if ( !v41 )
        {
          SetReport = -1073741306;
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v9 + 600),
            v10,
            4,
            52,
            (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            6);
          TraceLoggingIrpIoctlFailed(v9, v7, "Invalid buffer");
          goto LABEL_28;
        }
        v42 = v6[2];
        if ( *(_BYTE *)(v4 + 64) )
        {
          ProbeForWrite(v41, v42, 1u);
          v41 = *(_DWORD **)(v4 + 112);
          v91 = v41;
        }
        v43 = *(_DWORD *)(a1 + 40);
        v44 = 0LL;
        v103 = 0LL;
        v45 = *(_QWORD *)(v9 + 88);
        if ( !v45 )
          goto LABEL_66;
        v46 = 0;
        while ( 2 )
        {
          v95[1] = v46;
          if ( v46 < *(_DWORD *)(v9 + 96) )
          {
            if ( *(unsigned __int8 *)(v45 + 40LL * v46 + 4) != v43 )
            {
              ++v46;
              continue;
            }
            v44 = v45 + 40LL * v46;
            v103 = v44;
          }
          break;
        }
LABEL_66:
        if ( v44 )
        {
          if ( v42 < *(unsigned __int16 *)(v44 + 26) )
            SetReport = -1073741306;
          else
            v42 = *(unsigned __int16 *)(v44 + 26);
          memmove(v41, *(const void **)(v44 + 32), v42);
          v42 = *(unsigned __int16 *)(v44 + 26);
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v9, v43);
          SetReport = -1073741762;
        }
        v92 = SetReport;
        *(_QWORD *)(v4 + 56) = v42;
        goto LABEL_28;
      case 0xB01ACu:
        v27 = 1;
        if ( v6[4] == 1 )
        {
          v52 = *(char **)(v4 + 24);
          if ( v52 )
          {
            v53 = *v52;
            *(_BYTE *)(v8 + 258) = v53;
            WPP_RECORDER_SF_qdqc(
              *(_QWORD *)(v9 + 600),
              v10,
              v11,
              v12,
              UserDataCount,
              *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
              *(_DWORD *)(v8 + 8),
              *(_QWORD *)(v8 + 48),
              v53);
            goto LABEL_27;
          }
          v49 = "Null Buffer";
        }
        else
        {
          v49 = "Input size incorrect";
        }
        v50 = 721324LL;
        goto LABEL_87;
      case 0xB01B0u:
        v27 = 1;
        if ( v6[4] == 4 )
        {
          v54 = *(_DWORD **)(v4 + 24);
          if ( v54 )
          {
            v51 = v9;
            if ( *v54 <= 0x186A0u )
            {
              HidpFdoNotifyPdoIdleTimeout(v9, v8);
              goto LABEL_27;
            }
            v49 = "Timeout too long";
            v50 = 721328LL;
LABEL_89:
            TraceLoggingIrpIoctlFailed(v51, v50, v49);
            SetReport = -1073741811;
            goto LABEL_27;
          }
          v49 = "Null Buffer";
          v50 = 721328LL;
        }
        else
        {
          v49 = "Input size incorrect";
          v50 = 721328LL;
        }
LABEL_87:
        v51 = v9;
        goto LABEL_89;
      case 0xB0233u:
        if ( v6[4] )
        {
          SetReport = -1073741808;
          TraceLoggingIrpIoctlFailed(v9, 721459LL, "Invalid input length");
          goto LABEL_28;
        }
        SetReport = HidpFdoEnqueuePdoDeviceResetNotification(v9, a1 + 32, v4);
        if ( SetReport != 259 )
          goto LABEL_28;
        goto LABEL_37;
      case 0xB025Bu:
        v55 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
        if ( !((v55 + 1 < 0) ^ __OFADD__(1, v55) | (v55 == -1)) )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(v9, 16LL);
          goto LABEL_26;
        }
        v56 = 49;
        goto LABEL_101;
      case 0xB025Fu:
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) < 0 )
        {
          v56 = 50;
LABEL_101:
          SetReport = -1073741436;
          WPP_RECORDER_SF_qdqqcLdl(
            *(_QWORD *)(v9 + 600),
            v10,
            v11,
            v56,
            UserDataCount,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            v4);
        }
        else
        {
          HidpFdoReleasePoFxPowerReferenceWithTag(v9, 16LL);
        }
        goto LABEL_26;
      default:
        break;
    }
  }
  v14 = *(_QWORD *)(a1 + 96) + 32LL;
  v15 = MEMORY[0xFFFFF78000000014];
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 96) + 1904LL), MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v15);
  HidpFdoAcquirePoFxPowerReferenceWithTag(v14, 8LL);
  v89 = 1;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 312));
  v17 = *(_DWORD *)(v14 + 1648);
  if ( v17 == 1 )
  {
    ++*(_DWORD *)(v14 + 1756);
    goto LABEL_10;
  }
  if ( v17 )
  {
    if ( v17 != 2 )
      goto LABEL_10;
    _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
    if ( *(_BYTE *)(v4 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
      {
        SetReport = -1073741536;
        goto LABEL_10;
      }
      *(_QWORD *)(v4 + 176) = v4 + 168;
      *(_QWORD *)(v4 + 168) = v4 + 168;
    }
    else
    {
      v57 = (_QWORD *)(v4 + 168);
      v58 = *(_QWORD **)(v14 + 328);
      if ( *v58 != v14 + 320 )
        __fastfail(3u);
      *v57 = v14 + 320;
      *(_QWORD *)(v4 + 176) = v58;
      *v58 = v57;
      *(_QWORD *)(v14 + 328) = v57;
    }
    ++*(_DWORD *)(v14 + 336);
    *(_QWORD *)(v4 + 120) = a1;
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
    SetReport = 259;
  }
  else
  {
    SetReport = -1073741811;
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 312), v16);
  v21 = SetReport == 0;
  if ( SetReport < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v14, 8LL);
    v89 = 0;
    v21 = SetReport == 0;
  }
  if ( v21 )
  {
    if ( v7 == 721308 )
    {
      v22 = *(_DWORD *)(a1 + 40);
      v23 = 0LL;
      v20 = *(_DWORD **)(v9 + 80);
      if ( v20 )
      {
        if ( v20 != MmBadPointer )
        {
          v24 = 0;
          v19 = *(_DWORD *)(v9 + 96);
          if ( v19 )
          {
            while ( v20[84 * v24] != v22 )
            {
              if ( ++v24 >= v19 )
                goto LABEL_21;
            }
            v23 = (char *)&v20[84 * v24];
          }
        }
      }
LABEL_21:
      if ( !v23 )
      {
        TraceLoggingGetClassCollectionFailed(v9, v22);
        goto LABEL_23;
      }
      if ( !v23[252] )
      {
LABEL_23:
        v92 = -1073741808;
        v25 = MEMORY[0xFFFFF78000000014];
        v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 1840), 0LL, 0LL);
        if ( !v26 || (LODWORD(v18) = v25 - v26, v25 - v26 > 864000000000LL) )
        {
          _InterlockedExchange64((volatile __int64 *)(v9 + 1840), v25);
          if ( (unsigned int)dword_1C001F000 > 5 )
          {
            LODWORD(v20) = 0;
            if ( (qword_1C001F010 & 0x400000000000LL) != 0 && (qword_1C001F018 & 0x400000000000LL) == qword_1C001F018 )
            {
              v94 = *(_WORD *)(v9 + 32);
              LOWORD(v95[0]) = *(_WORD *)(v9 + 34);
              LODWORD(v93) = 721308;
              v109 = &v94;
              v110 = 2LL;
              v111 = v95;
              v112 = 2LL;
              v113 = &v93;
              v114 = 4LL;
              TlgCreateSz(&pDesc, "Cannot find collection for poll");
              *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C001ADFC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
              *(_DWORD *)&EventDescriptor.Level = 5;
              EventDescriptor.Keyword = v47;
              UserData.Ptr = (unsigned __int64)EventInformation;
              UserData.Size = *(unsigned __int16 *)EventInformation;
              UserData.Reserved = 2;
              v106 = &unk_1C001AE07;
              v107 = 44;
              v108 = 1;
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
              SetReport = v92;
              v27 = 1;
              goto LABEL_27;
            }
          }
        }
        SetReport = v92;
LABEL_26:
        v27 = 1;
        goto LABEL_27;
      }
      v84 = *(unsigned int **)(v4 + 24);
      if ( v84 && v91[4] >= 4u )
      {
        v85 = *v84;
        v86 = *(_QWORD *)(*((_QWORD *)v91 + 6) + 24LL);
        if ( v86 )
        {
          if ( v85 )
          {
            if ( v85 > 0x2710 )
              v85 = 10000;
            *((_DWORD *)v23 + 10) = v85;
            *(_BYTE *)(v86 + 117) = 0;
            StopPollingLoop(v23, 0LL);
            StartPollingLoop(v9, v23, 0LL);
          }
          else
          {
            *(_BYTE *)(v86 + 117) = 1;
          }
          SetReport = 0;
          goto LABEL_26;
        }
        SetReport = -1073741727;
        LOBYTE(v18) = 3;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v9 + 600),
          (_DWORD)v18,
          4,
          55,
          (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          97);
        v48 = "FsContext NULL";
        v82 = 721308LL;
      }
      else
      {
        SetReport = -1073741306;
        v48 = "Invalid buffer size";
        v82 = 721308LL;
      }
LABEL_214:
      TraceLoggingIrpIoctlFailed(v9, v82, v48);
      goto LABEL_26;
    }
    if ( v7 == 721320 )
    {
      v33 = *(void **)(v4 + 24);
      v93 = v33;
      if ( v33 )
      {
        v34 = v91[2];
        v35 = *(_DWORD *)(a1 + 40);
        v36 = 0LL;
        v37 = *(_QWORD *)(v9 + 88);
        if ( v37 )
        {
          v38 = 0;
          v39 = *(_DWORD *)(v9 + 96);
          if ( v39 )
          {
            while ( *(unsigned __int8 *)(v37 + 40LL * v38 + 4) != v35 )
            {
              if ( ++v38 >= v39 )
                goto LABEL_50;
            }
            v36 = v37 + 40LL * v38;
          }
LABEL_50:
          v33 = v93;
        }
        if ( v36 )
        {
          Src = *(unsigned __int16 *)(v36 + 26);
          v99 = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
          v100 = *(_WORD *)(v9 + 32);
          v101 = *(_WORD *)(v9 + 34);
          v102 = *(_WORD *)(v9 + 36);
          if ( v34 < 0xC )
          {
            v40 = v34;
            SetReport = -1073741306;
            v34 = 12;
          }
          else
          {
            v34 = 12;
            v40 = 12;
            SetReport = 0;
          }
          memmove(v33, &Src, v40);
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v9, v35);
          LODWORD(v18) = 0;
          SetReport = -1073741762;
        }
        *(_QWORD *)(v4 + 56) = v34;
        goto LABEL_26;
      }
      SetReport = -1073741811;
      v48 = "Invalid buffer";
      v82 = 721320LL;
      goto LABEL_214;
    }
    if ( v7 <= 0x294140 )
    {
      if ( v7 != 2703680 )
      {
        v18 = (_DWORD *)0x1C0000000LL;
        switch ( v7 )
        {
          case 0xB0190u:
          case 0xB0194u:
            LOBYTE(v18) = 3;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v9 + 600),
              (_DWORD)v18,
              4,
              53,
              (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              v7);
            SetReport = -1073741822;
            goto LABEL_26;
          case 0xB0191u:
          case 0xB0192u:
          case 0xB0195u:
          case 0xB01A2u:
          case 0xB01A6u:
            SetReport = HidpGetSetReport(a1, v4, (unsigned int)v91[6], &v88);
            if ( !v88 )
              goto LABEL_28;
            goto LABEL_37;
          case 0xB0197u:
            if ( !*(_QWORD *)(*((_QWORD *)v91 + 6) + 24LL) )
            {
              v59 = 54;
              goto LABEL_124;
            }
            HidpFlushReportQueue();
            SetReport = 0;
            goto LABEL_26;
          case 0xB0198u:
            HidclassCollection = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
            if ( HidclassCollection && *(_BYTE *)(HidclassCollection + 252) )
            {
              v18 = *(_DWORD **)(v4 + 24);
              if ( v18 && v91[2] >= 4u )
              {
                *v18 = *(_DWORD *)(HidclassCollection + 40);
                *(_QWORD *)(v4 + 56) = 4LL;
                SetReport = 0;
                goto LABEL_26;
              }
              SetReport = -1073741306;
              v48 = "Invalid buffer size";
            }
            else
            {
              SetReport = -1073741808;
              v48 = "Cannot find collection for poll";
            }
            goto LABEL_213;
          case 0xB019Au:
            SetReport = HidpGetPhysicalDescriptor(a1, v4);
            goto LABEL_37;
          case 0xB019Eu:
            v65 = **(_DEVICE_OBJECT ***)(a1 + 96);
            v66 = v91[2];
            v67 = *(_QWORD *)(v4 + 8);
            if ( v67 )
            {
              if ( (*(_BYTE *)(v67 + 10) & 5) != 0 )
                v68 = *(PVOID *)(v67 + 24);
              else
                v68 = MmMapLockedPagesSpecifyCache((PMDL)v67, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            else
            {
              v68 = 0LL;
            }
            if ( v68 && v66 )
            {
              DeviceProperty = IoGetDeviceProperty(v65, DevicePropertyHardwareID, v66, v68, ResultLength);
              SetReport = DeviceProperty;
              if ( DeviceProperty < 0 )
                TraceLoggingIrpIoctlFailedWithStatus(v9, v7, (unsigned int)DeviceProperty);
              else
                *(_QWORD *)(v4 + 56) = ResultLength[0];
            }
            else
            {
              SetReport = -1073741592;
              TraceLoggingIrpIoctlFailedWithStatus(v9, v7, 3221225704LL);
            }
            goto LABEL_26;
          case 0xB01A0u:
            v18 = *(_DWORD **)(v4 + 24);
            if ( !v18 || v91[2] < 4u )
              goto LABEL_154;
            v62 = *(_QWORD *)(*((_QWORD *)v91 + 6) + 24LL);
            if ( v62 )
            {
              *v18 = *(_DWORD *)(v62 + 92);
              *(_QWORD *)(v4 + 56) = 4LL;
              SetReport = 0;
            }
            else
            {
              SetReport = -1073741727;
              LOBYTE(v18) = 3;
              WPP_RECORDER_SF_qdqL(
                *(_QWORD *)(v9 + 600),
                (_DWORD)v18,
                4,
                56,
                (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                97);
            }
            goto LABEL_26;
          case 0xB01A4u:
            v63 = *(_DWORD **)(v4 + 24);
            if ( !v63 || v91[4] < 4u )
              goto LABEL_154;
            LODWORD(v18) = *v63;
            v64 = *(_QWORD *)(*((_QWORD *)v91 + 6) + 24LL);
            if ( !v64 )
            {
              v59 = 57;
              goto LABEL_124;
            }
            if ( (unsigned int)((_DWORD)v18 - 2) <= 0x1FE )
            {
              *(_DWORD *)(v64 + 92) = (_DWORD)v18;
              SetReport = 0;
              goto LABEL_26;
            }
            SetReport = -1073741811;
            v48 = "Invalid input report queue size";
            goto LABEL_213;
          case 0xB01BAu:
            SetReport = HidpGetDeviceString(v9, v4, 14LL);
            goto LABEL_37;
          case 0xB01BEu:
            SetReport = HidpGetDeviceString(v9, v4, 15LL);
            goto LABEL_37;
          case 0xB01C2u:
            SetReport = HidpGetDeviceString(v9, v4, 16LL);
            goto LABEL_37;
          case 0xB01E2u:
            v61 = *(unsigned int **)(v4 + 24);
            if ( v61 && v91[4] >= 4u )
            {
              SetReport = HidpGetIndexedString(v9, v4, *v61);
              goto LABEL_37;
            }
LABEL_154:
            SetReport = -1073741811;
            v48 = "Invalid buffer";
            goto LABEL_213;
          case 0xB01E6u:
            SetReport = HidpGetMsGenreDescriptor(v9, v4);
            goto LABEL_37;
          case 0xB020Bu:
            v70 = *(_QWORD *)(*((_QWORD *)v91 + 6) + 24LL);
            if ( !v70 )
            {
              v59 = 58;
              goto LABEL_124;
            }
            v71 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
            v91 = (_DWORD *)v71;
            if ( !v71 )
            {
              v73 = 59;
              goto LABEL_172;
            }
            if ( *(_BYTE *)(v70 + 118) )
            {
              v74 = (KSPIN_LOCK *)(v71 + 304);
              v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v71 + 304));
              ++*(_DWORD *)(v70 + 120);
              ++v91[74];
              KeReleaseSpinLock(v74, v75);
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v9, v7, "Secure open not enabled");
              SetReport = -1073741727;
            }
            goto LABEL_26;
          case 0xB020Fu:
            v76 = *(_QWORD *)(*((_QWORD *)v91 + 6) + 24LL);
            if ( !v76 )
            {
              v59 = 60;
LABEL_124:
              SetReport = -1073741727;
              LOBYTE(v18) = 3;
              WPP_RECORDER_SF_qdqL(
                *(_QWORD *)(v9 + 600),
                (_DWORD)v18,
                4,
                v59,
                (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                97);
              v48 = "FsContext NULL";
              goto LABEL_213;
            }
            v77 = GetHidclassCollection(v9, *(unsigned int *)(v8 + 8));
            v78 = v77;
            if ( !v77 )
            {
              v73 = 61;
LABEL_172:
              SetReport = -1073741823;
              LOBYTE(v72) = 3;
              WPP_RECORDER_SF_qdqL(
                *(_QWORD *)(v9 + 600),
                v72,
                4,
                v73,
                (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                1);
              v48 = "Cannot find collection";
              goto LABEL_213;
            }
            if ( !*(_BYTE *)(v76 + 118) )
            {
              SetReport = -1073741727;
              v48 = "Secure open not enabled";
              goto LABEL_213;
            }
            v79 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v77 + 304));
            v80 = *(_DWORD *)(v76 + 120);
            if ( v80 )
            {
              *(_DWORD *)(v76 + 120) = v80 - 1;
              --*(_DWORD *)(v78 + 296);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v78 + 304), v79);
            break;
          case 0xB0263u:
            SetReport = HidpWriteReport(
                          v9,
                          (int)a1 + 32,
                          v4,
                          *((_QWORD *)v91 + 4),
                          v91[4],
                          *(_BYTE *)(v9 + 1832),
                          (__int64)&v88);
            if ( !v88 )
              goto LABEL_28;
            goto LABEL_37;
          default:
            goto LABEL_195;
        }
        goto LABEL_26;
      }
      v81 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
      if ( v81 )
      {
        if ( v91[2] >= 4u )
        {
          SetReport = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v81 + 264), OutputBuffer);
          if ( SetReport >= 0 )
          {
            **(_DWORD **)(v4 + 24) = OutputBuffer[0];
            *(_QWORD *)(v4 + 56) = 4LL;
          }
          goto LABEL_26;
        }
        SetReport = -1073741306;
        *(_QWORD *)(v4 + 56) = 4LL;
        v48 = "Invalid Buffer";
        v82 = 2703680LL;
      }
      else
      {
        SetReport = -1073741667;
        v48 = "Cannot find collection";
        v82 = 2703680LL;
      }
      goto LABEL_214;
    }
    if ( v7 != 2703684 )
    {
LABEL_195:
      LOBYTE(v18) = 3;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v9 + 600),
        (_DWORD)v18,
        4,
        62,
        (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v7);
      SetReport = -1073741808;
      goto LABEL_26;
    }
    v83 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
    if ( !v83 )
    {
      SetReport = -1073741667;
      v48 = "Cannot find collection";
      v82 = 2703684LL;
      goto LABEL_214;
    }
    SetReport = QueuePowerEventIrp(v83, v4);
    if ( SetReport != 259 )
      goto LABEL_26;
    v27 = 0;
    HidpFdoResumeIdleForIo(v9, v4);
  }
  else
  {
    v27 = SetReport != 259;
  }
LABEL_27:
  if ( v27 )
  {
LABEL_28:
    *(_DWORD *)(v4 + 48) = SetReport;
    IofCompleteRequest((PIRP)v4, 0);
    if ( v89 )
    {
      v28 = 0;
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 312));
      v89 = v29;
      v30 = *(_DWORD *)(v9 + 1756);
      if ( v30 <= 0 )
      {
        HidpDbgBreak("Invalid InFlightIoCount");
        v30 = *(_DWORD *)(v9 + 1756);
        v29 = v89;
      }
      v31 = v30 - 1;
      *(_DWORD *)(v9 + 1756) = v31;
      if ( !v31 && *(_BYTE *)(v9 + 1652) )
      {
        *(_BYTE *)(v9 + 1652) = 0;
        v28 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 312), v29);
      if ( v28 )
        HIDSM_AddEvent((PVOID)(v9 + 632));
      HidpFdoReleasePoFxPowerReferenceWithTag(v9, 8LL);
    }
  }
LABEL_37:
  if ( v90 )
    WPP_RECORDER_SF_qdqqcLd(
      *(_QWORD *)(v9 + 600),
      *(_QWORD *)(v8 + 64),
      v19,
      (_DWORD)v20,
      UserDataCount,
      *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
      *(_DWORD *)(v8 + 8),
      *(_QWORD *)(v8 + 48),
      v4);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v18,
      4,
      64,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return (unsigned int)SetReport;
}
