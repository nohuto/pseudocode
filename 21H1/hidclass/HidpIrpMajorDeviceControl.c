/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0006680
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0007A20 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0007B40 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007C40 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     GetHidclassCollection @ 0x1C000B000 (GetHidclassCollection.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F350 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F7D0 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C000F880 (QueuePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqcqq @ 0x1C000FD10 (WPP_RECORDER_SF_qdqcqq.c)
 *     WPP_RECORDER_SF_qdqqqqd @ 0x1C000FE6C (WPP_RECORDER_SF_qdqqqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0011428 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0015444 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0015B90 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0015C7C (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0015FA8 (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C001637C (WPP_RECORDER_SF_qdqqcLdl.c)
 *     HidpDbgBreak @ 0x1C0017B2C (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C00180C0 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C0018134 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001828C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0018370 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0018E54 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001B018 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C001B108 (StopPollingLoop.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001D8B4 (HidpFdoNotifyPdoIdleTimeout.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  _UNKNOWN **v5; // r9
  __int64 v6; // rbx
  unsigned int v7; // r12d
  __int64 v8; // rsi
  signed int SetReport; // edi
  __int64 v10; // r14
  const char *v11; // r8
  __int64 v12; // r13
  bool v13; // zf
  const char *v14; // r8
  unsigned __int8 *v15; // rax
  _DWORD *v16; // rax
  signed __int32 v17; // r12d
  int v18; // r9d
  void *v19; // rax
  ULONG v20; // edi
  unsigned int v21; // r10d
  __int64 v22; // r9
  unsigned int i; // edx
  ULONG v24; // ebx
  __int64 v25; // rax
  unsigned __int8 *v26; // rax
  __int32 v27; // ebx
  __int64 v28; // rcx
  KIRQL v29; // r9
  __int64 v30; // rdx
  int v31; // r8d
  int v32; // r8d
  _QWORD *v33; // rcx
  _QWORD *v34; // r8
  bool v35; // zf
  bool v36; // al
  unsigned int v37; // ebx
  unsigned int v38; // r11d
  __int64 v39; // r10
  unsigned int v40; // edx
  unsigned int v41; // r9d
  size_t v42; // r8
  int v43; // r9d
  __int64 HidclassCollection; // rax
  _DWORD *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdi
  unsigned int *v48; // rax
  __int64 v49; // rcx
  unsigned int *v50; // rax
  __int64 v51; // rcx
  int *v52; // rax
  int v53; // ecx
  __int64 v54; // rcx
  __int64 v55; // rdx
  _DEVICE_OBJECT *v56; // rdi
  ULONG v57; // ebx
  __int64 v58; // rcx
  PVOID v59; // rax
  __int64 v60; // r13
  __int64 v61; // rax
  int v62; // edx
  int v63; // r9d
  KSPIN_LOCK *v64; // rbx
  KIRQL v65; // al
  __int64 v66; // rbx
  __int64 v67; // rax
  __int64 v68; // r13
  KIRQL v69; // al
  int v70; // edx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rax
  char v74; // bl
  KIRQL v75; // al
  int v76; // edx
  int v77; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-D8h]
  int v80; // [rsp+48h] [rbp-B0h]
  char v81; // [rsp+70h] [rbp-88h]
  unsigned int v82; // [rsp+74h] [rbp-84h]
  ULONG OutputBuffer; // [rsp+7Ch] [rbp-7Ch] BYREF
  void *Src; // [rsp+80h] [rbp-78h] BYREF
  __int16 v85; // [rsp+88h] [rbp-70h]
  __int16 v86; // [rsp+8Ah] [rbp-6Eh]
  unsigned int v87; // [rsp+90h] [rbp-68h]
  __int64 v88; // [rsp+98h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-58h]
  signed int v90; // [rsp+A8h] [rbp-50h]
  unsigned int v91; // [rsp+ACh] [rbp-4Ch]
  __int64 v92; // [rsp+B0h] [rbp-48h]
  ULONG v94; // [rsp+100h] [rbp+8h]
  void *v95; // [rsp+100h] [rbp+8h]
  _DWORD *v96; // [rsp+100h] [rbp+8h]
  KIRQL v97; // [rsp+100h] [rbp+8h]
  __int64 ResultLength; // [rsp+108h] [rbp+10h] BYREF
  char v99; // [rsp+110h] [rbp+18h] BYREF
  char v100; // [rsp+118h] [rbp+20h]

  ResultLength = a2;
  v4 = a1;
  v99 = 0;
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      4,
      46,
      (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
    v4 = a1;
    v5 = &WPP_RECORDER_INITIALIZED;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 24);
  v82 = v7;
  v91 = v7;
  v81 = *(_BYTE *)(v4 + 24);
  v100 = 0;
  v8 = v4 + 32;
  if ( !v81 )
  {
    SetReport = -1073741585;
    v10 = 0LL;
    v11 = "Ioctl sent to FDO";
    goto LABEL_209;
  }
  v10 = v4 + 32;
  SpinLock = (PKSPIN_LOCK)(v4 + 32);
  v8 = *(_QWORD *)(v4 + 96) + 32LL;
  v88 = v8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqqcL(
      *(_QWORD *)(v8 + 672),
      v4,
      a3,
      (unsigned int)&WPP_RECORDER_INITIALIZED,
      BugCheckOnFailure,
      *(_QWORD *)v8,
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      a2);
    v4 = a1;
    v5 = &WPP_RECORDER_INITIALIZED;
  }
  if ( !*(_DWORD *)(v8 + 1720) || *(_DWORD *)(v10 + 4) != 3 )
  {
    SetReport = -1073741667;
    v11 = "Device not started";
LABEL_209:
    v72 = v7;
LABEL_210:
    TraceLoggingIrpIoctlFailed(v8, v72, v11);
    goto LABEL_211;
  }
  v12 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  switch ( v7 )
  {
    case 0xB0193u:
      v19 = *(void **)(a2 + 112);
      Src = v19;
      if ( v19 )
      {
        v20 = *(_DWORD *)(v6 + 8);
        OutputBuffer = v20;
        v94 = v20;
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v19, v20, 1u);
          Src = *(void **)(a2 + 112);
        }
        v21 = *(_DWORD *)(v10 + 8);
        v92 = 0LL;
        v87 = 0;
        v22 = *(_QWORD *)(v8 + 160);
        if ( v22 )
        {
          for ( i = 0; ; ++i )
          {
            v87 = i;
            if ( i >= *(_DWORD *)(v8 + 168) )
              goto LABEL_51;
            if ( *(unsigned __int8 *)(v22 + 40LL * i + 4) == v21 )
              break;
          }
          v12 = v22 + 40LL * i;
          v92 = v12;
        }
LABEL_51:
        if ( v12 )
        {
          v24 = *(unsigned __int16 *)(v12 + 26);
          if ( v20 >= v24 )
            v20 = *(unsigned __int16 *)(v12 + 26);
          memmove(Src, *(const void **)(v12 + 32), v20);
          v25 = *(unsigned __int16 *)(v12 + 26);
          SetReport = v94 < v24 ? 0xC0000206 : 0;
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v8, v21);
          SetReport = -1073741762;
          v25 = OutputBuffer;
        }
        v90 = SetReport;
        *(_QWORD *)(a2 + 56) = v25;
        goto LABEL_214;
      }
      SetReport = -1073741306;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 3;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v8 + 672),
          v4,
          4,
          52,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          6);
      }
      TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer");
      goto LABEL_214;
    case 0xB01ACu:
      if ( *(_DWORD *)(v6 + 16) != 1 )
      {
        v14 = "Input size incorrect";
LABEL_20:
        TraceLoggingIrpIoctlFailed(v8, 721324LL, v14);
        SetReport = -1073741811;
        goto LABEL_211;
      }
      v15 = *(unsigned __int8 **)(a2 + 24);
      if ( !v15 )
      {
        v14 = "Null Buffer";
        goto LABEL_20;
      }
      LODWORD(v4) = *v15;
      *(_BYTE *)(v10 + 258) = v4;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqc(
          *(_QWORD *)(v8 + 672),
          v4,
          a3,
          (unsigned int)&WPP_RECORDER_INITIALIZED,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          v4);
LABEL_24:
      SetReport = 0;
      goto LABEL_211;
    case 0xB01B0u:
      if ( *(_DWORD *)(v6 + 16) == 4 )
      {
        v16 = *(_DWORD **)(a2 + 24);
        if ( v16 )
        {
          if ( *v16 <= 0x186A0u )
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
      goto LABEL_211;
    case 0xB0233u:
      if ( *(_DWORD *)(v6 + 16) )
      {
        SetReport = -1073741808;
        TraceLoggingIrpIoctlFailed(v8, 721459LL, "Invalid input length");
        goto LABEL_214;
      }
      SetReport = HidpFdoEnqueuePdoDeviceResetNotification((__int64 *)v8, v10, a2);
      if ( SetReport == 259 )
        goto LABEL_223;
      goto LABEL_214;
    case 0xB025Bu:
      v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 264), 1u);
      if ( !((v17 + 1 < 0) ^ __OFADD__(1, v17) | (v17 == -1)) )
      {
        HidpFdoAcquirePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
        SetReport = 0;
LABEL_35:
        LOBYTE(v7) = v82;
        goto LABEL_211;
      }
      SetReport = -1073741436;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_35;
      v18 = 49;
      LOBYTE(v7) = v82;
LABEL_38:
      WPP_RECORDER_SF_qdqqcLdl(
        *(_QWORD *)(v8 + 672),
        v4,
        a3,
        v18,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        a2);
LABEL_211:
      v36 = 1;
LABEL_212:
      v13 = !v36;
LABEL_213:
      if ( !v13 )
      {
LABEL_214:
        *(_DWORD *)(a2 + 48) = SetReport;
        IofCompleteRequest((PIRP)a2, 0);
        if ( v100 )
        {
          v74 = 0;
          v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 384));
          v97 = v75;
          v76 = *(_DWORD *)(v8 + 1844);
          if ( v76 <= 0 )
          {
            HidpDbgBreak("Invalid InFlightIoCount");
            v76 = *(_DWORD *)(v8 + 1844);
            v75 = v97;
          }
          v77 = v76 - 1;
          *(_DWORD *)(v8 + 1844) = v77;
          if ( !v77 && *(_BYTE *)(v8 + 1724) )
          {
            *(_BYTE *)(v8 + 1724) = 0;
            v74 = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 384), v75);
          if ( v74 )
            HIDSM_AddEvent((PVOID)(v8 + 704));
          HidpFdoReleasePoFxPowerReferenceWithTag(v8, 8LL, a2);
        }
      }
LABEL_223:
      if ( v81 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)SetReport;
        WPP_RECORDER_SF_qdqqcLd(
          *(_QWORD *)(v8 + 672),
          *(_QWORD *)(v10 + 64),
          a3,
          (_DWORD)v5,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v80,
          v7,
          SetReport);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v4) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v4,
          4,
          66,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
      }
      return (unsigned int)SetReport;
    case 0xB025Fu:
      if ( _InterlockedDecrement((volatile signed __int32 *)(v10 + 264)) >= 0 )
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
        SetReport = 0;
        goto LABEL_211;
      }
      SetReport = -1073741436;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_211;
      v18 = 50;
      goto LABEL_38;
    case 0xB0267u:
      if ( *(_DWORD *)(v6 + 16) )
      {
        SetReport = -1073741808;
        TraceLoggingIrpIoctlFailed(v8, 721511LL, "Invalid input length");
        goto LABEL_214;
      }
      SetReport = HidpFdoEnqueuePdoDevicePresenceNotification(v8, v10, a2);
      v13 = SetReport == 259;
      goto LABEL_213;
    case 0xB0268u:
      v4 = *(_QWORD *)(v6 + 48);
      if ( v4 && (a3 = *(_QWORD *)(v4 + 24)) != 0 )
      {
        if ( *(_DWORD *)(v6 + 16) != 1 )
        {
          TraceLoggingIrpIoctlFailed(v8, v7, "Input size incorrect");
          SetReport = -1073741811;
          goto LABEL_211;
        }
        v26 = *(unsigned __int8 **)(a2 + 24);
        if ( v26 )
        {
          v27 = *v26;
          if ( v27 == _InterlockedExchange((volatile __int32 *)(a3 + 148), v27) )
            goto LABEL_24;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qdqcqq(
              *(_QWORD *)(v8 + 672),
              v4,
              a3,
              (unsigned int)&WPP_RECORDER_INITIALIZED,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v27,
              v4,
              a3);
          HidpFdoNotifyPdoClientInputSuppression(v8, v10, (unsigned __int8)v27);
          SetReport = 0;
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v8, v7, "Null Buffer");
          SetReport = -1073741811;
        }
      }
      else
      {
        SetReport = -1073741727;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( v4 )
            v12 = *(_QWORD *)(v4 + 24);
          WPP_RECORDER_SF_qdqqqqd(
            *(_QWORD *)(v8 + 672),
            v4,
            a3,
            (unsigned int)&WPP_RECORDER_INITIALIZED,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            a2,
            v4,
            v12,
            97);
        }
      }
      goto LABEL_211;
    default:
      v88 = *(_QWORD *)(v4 + 96) + 32LL;
      v28 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v88 + 2032), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(v4 + 368), v28);
      HidpFdoAcquirePoFxPowerReferenceWithTag(v88, 8LL, a2);
      v100 = 1;
      SpinLock = (PKSPIN_LOCK)(v88 + 384);
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v88 + 384));
      SetReport = 0;
      v30 = v88;
      v31 = *(_DWORD *)(v88 + 1720);
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          if ( v32 != 1 )
            goto LABEL_88;
          _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerDelayedCancelRoutine);
          if ( *(_BYTE *)(a2 + 68) )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
            {
              SetReport = -1073741536;
              goto LABEL_88;
            }
            *(_QWORD *)(a2 + 176) = a2 + 168;
            *(_QWORD *)(a2 + 168) = a2 + 168;
          }
          else
          {
            v33 = (_QWORD *)(a2 + 168);
            v34 = *(_QWORD **)(v88 + 400);
            if ( *v34 != v88 + 392 )
              __fastfail(3u);
            *v33 = v88 + 392;
            *(_QWORD *)(a2 + 176) = v34;
            *v34 = v33;
            *(_QWORD *)(v30 + 400) = v33;
          }
          ++*(_DWORD *)(v30 + 408);
          *(_QWORD *)(a2 + 120) = a1;
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
          SetReport = 259;
        }
        else
        {
          ++*(_DWORD *)(v88 + 1844);
        }
      }
      else
      {
        SetReport = -1073741811;
      }
LABEL_88:
      KeReleaseSpinLock(SpinLock, v29);
      v35 = SetReport == 0;
      if ( SetReport < 0 )
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v88, 8LL, a2);
        v100 = 0;
        v35 = SetReport == 0;
      }
      if ( !v35 )
      {
        v36 = SetReport != 259;
        goto LABEL_212;
      }
      if ( v7 <= 0x294140 )
      {
        if ( v7 != 2703680 )
        {
          v4 = 0x1C0000000uLL;
          switch ( v7 )
          {
            case 0xB0190u:
            case 0xB0194u:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v4) = 3;
                WPP_RECORDER_SF_qdqL(
                  *(_QWORD *)(v8 + 672),
                  v4,
                  4,
                  55,
                  (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  v7);
              }
              SetReport = -1073741822;
              goto LABEL_211;
            case 0xB0191u:
            case 0xB0192u:
            case 0xB0195u:
            case 0xB01A2u:
            case 0xB01A6u:
              SetReport = HidpGetSetReport(a1, a2, *(unsigned int *)(v6 + 24), &v99);
              if ( !v99 )
                goto LABEL_214;
              goto LABEL_223;
            case 0xB0197u:
              if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL) )
              {
                HidpFlushReportQueue();
                SetReport = 0;
                goto LABEL_211;
              }
              SetReport = -1073741727;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_115;
              v43 = 56;
              goto LABEL_114;
            case 0xB0198u:
              HidclassCollection = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              if ( !HidclassCollection || !*(_BYTE *)(HidclassCollection + 268) )
                goto LABEL_123;
              v45 = *(_DWORD **)(a2 + 24);
              if ( !v45 || *(_DWORD *)(v6 + 8) < 4u )
                goto LABEL_122;
              *v45 = *(_DWORD *)(HidclassCollection + 60);
              *(_QWORD *)(a2 + 56) = 4LL;
              SetReport = 0;
              goto LABEL_211;
            case 0xB019Au:
              v54 = *(_QWORD *)(a1 + 96);
              v55 = *(_QWORD *)(a2 + 184);
              *(_BYTE *)(v55 - 72) = 15;
              *(_DWORD *)(v55 - 48) = 721306;
              *(_DWORD *)(v55 - 64) = *(_DWORD *)(v55 + 8);
              SetReport = HidpCallDriverAsynchronous(*(_QWORD *)(v54 + 32), a2);
              goto LABEL_223;
            case 0xB019Cu:
              v46 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v47 = v46;
              if ( !v46 || !*(_BYTE *)(v46 + 268) )
              {
LABEL_123:
                SetReport = -1073741808;
                v11 = "Cannot find collection for poll";
                goto LABEL_209;
              }
              v48 = *(unsigned int **)(a2 + 24);
              if ( !v48 || *(_DWORD *)(v6 + 16) < 4u )
              {
LABEL_122:
                SetReport = -1073741306;
                v11 = "Invalid buffer size";
                goto LABEL_209;
              }
              v7 = *v48;
              v49 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v49 )
              {
                SetReport = -1073741727;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v4) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v4,
                    4,
                    57,
                    (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
                v11 = "FsContext NULL";
                v7 = v82;
                goto LABEL_209;
              }
              if ( v7 )
              {
                if ( v7 > 0x2710 )
                  v7 = 10000;
                *(_DWORD *)(v47 + 60) = v7;
                *(_BYTE *)(v49 + 117) = 0;
                StopPollingLoop(v47, 0LL);
                StartPollingLoop(v8, v47, 0LL);
                SetReport = 0;
                LOBYTE(v7) = v82;
              }
              else
              {
                *(_BYTE *)(v49 + 117) = 1;
                SetReport = 0;
                LOBYTE(v7) = v82;
              }
              goto LABEL_211;
            case 0xB019Eu:
              v56 = **(_DEVICE_OBJECT ***)(v10 + 64);
              v57 = *(_DWORD *)(v6 + 8);
              v58 = *(_QWORD *)(a2 + 8);
              v59 = 0LL;
              if ( v58 )
              {
                if ( (*(_BYTE *)(v58 + 10) & 5) != 0 )
                  v59 = *(PVOID *)(v58 + 24);
                else
                  v59 = MmMapLockedPagesSpecifyCache((PMDL)v58, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              if ( v59 && v57 )
              {
                LODWORD(ResultLength) = 0;
                SetReport = IoGetDeviceProperty(v56, DevicePropertyHardwareID, v57, v59, (PULONG)&ResultLength);
                if ( SetReport >= 0 )
                  *(_QWORD *)(a2 + 56) = (unsigned int)ResultLength;
              }
              else
              {
                SetReport = -1073741592;
              }
              goto LABEL_211;
            case 0xB01A0u:
              v4 = *(_QWORD *)(a2 + 24);
              if ( !v4 || *(_DWORD *)(v6 + 8) < 4u )
                goto LABEL_110;
              v51 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( v51 )
              {
                *(_DWORD *)v4 = *(_DWORD *)(v51 + 92);
                *(_QWORD *)(a2 + 56) = 4LL;
                SetReport = 0;
              }
              else
              {
                SetReport = -1073741727;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v4) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v4,
                    4,
                    58,
                    (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
              }
              goto LABEL_211;
            case 0xB01A4u:
              v52 = *(int **)(a2 + 24);
              if ( !v52 || *(_DWORD *)(v6 + 16) < 4u )
                goto LABEL_110;
              v53 = *v52;
              v4 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v4 )
              {
                SetReport = -1073741727;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_115;
                v43 = 59;
                goto LABEL_114;
              }
              if ( (unsigned int)(v53 - 2) <= 0x1FE )
              {
                *(_DWORD *)(v4 + 92) = v53;
                SetReport = 0;
                goto LABEL_211;
              }
              SetReport = -1073741811;
              v11 = "Invalid input report queue size";
              goto LABEL_209;
            case 0xB01A8u:
              v95 = *(void **)(a2 + 24);
              if ( !v95 )
                goto LABEL_110;
              v37 = *(_DWORD *)(v6 + 8);
              v38 = *(_DWORD *)(v10 + 8);
              BYTE5(Src) = 0;
              v39 = *(_QWORD *)(v8 + 160);
              if ( !v39 )
                goto LABEL_105;
              v40 = 0;
              v41 = *(_DWORD *)(v8 + 168);
              if ( !v41 )
                goto LABEL_105;
              break;
            case 0xB01BAu:
              SetReport = HidpGetDeviceString(v8, a2, 14LL);
              goto LABEL_223;
            case 0xB01BEu:
              SetReport = HidpGetDeviceString(v8, a2, 15LL);
              goto LABEL_223;
            case 0xB01C2u:
              SetReport = HidpGetDeviceString(v8, a2, 16LL);
              goto LABEL_223;
            case 0xB01E2u:
              v50 = *(unsigned int **)(a2 + 24);
              if ( !v50 || *(_DWORD *)(v6 + 16) < 4u )
              {
LABEL_110:
                SetReport = -1073741811;
                v11 = "Invalid buffer";
                goto LABEL_209;
              }
              SetReport = HidpGetIndexedString(v8, a2, *v50);
              goto LABEL_223;
            case 0xB01E6u:
              SetReport = HidpGetMsGenreDescriptor(v8, a2);
              goto LABEL_223;
            case 0xB020Bu:
              v60 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v60 )
              {
                SetReport = -1073741727;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_115;
                v43 = 60;
                goto LABEL_114;
              }
              v61 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v96 = (_DWORD *)v61;
              if ( v61 )
              {
                if ( *(_BYTE *)(v60 + 118) )
                {
                  v64 = (KSPIN_LOCK *)(v61 + 320);
                  v65 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v61 + 320));
                  ++*(_DWORD *)(v60 + 120);
                  ++v96[78];
                  KeReleaseSpinLock(v64, v65);
                }
                else
                {
                  TraceLoggingIrpIoctlFailed(v8, v7, "Secure open not enabled");
                  SetReport = -1073741727;
                }
                goto LABEL_211;
              }
              SetReport = -1073741823;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_177;
              v63 = 61;
              goto LABEL_176;
            case 0xB020Fu:
              v66 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v66 )
              {
                SetReport = -1073741727;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v43 = 62;
LABEL_114:
                  LOBYTE(v4) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v4,
                    4,
                    v43,
                    (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
LABEL_115:
                v11 = "FsContext NULL";
                goto LABEL_209;
              }
              v67 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v68 = v67;
              if ( !v67 )
              {
                SetReport = -1073741823;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v63 = 63;
LABEL_176:
                  LOBYTE(v62) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v62,
                    4,
                    v63,
                    (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    1);
                }
LABEL_177:
                v11 = "Cannot find collection";
                goto LABEL_209;
              }
              if ( !*(_BYTE *)(v66 + 118) )
              {
                SetReport = -1073741727;
                v11 = "Secure open not enabled";
                goto LABEL_209;
              }
              v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v67 + 320));
              v70 = *(_DWORD *)(v66 + 120);
              if ( v70 )
              {
                *(_DWORD *)(v66 + 120) = v70 - 1;
                --*(_DWORD *)(v68 + 312);
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v68 + 320), v69);
              goto LABEL_211;
            case 0xB0263u:
              BugCheckOnFailure = *(_DWORD *)(v6 + 16);
              SetReport = HidpWriteReport(v8, v10, a2, *(_QWORD *)(v6 + 32));
              if ( !v99 )
                goto LABEL_214;
              goto LABEL_223;
            default:
              goto LABEL_201;
          }
          while ( *(unsigned __int8 *)(v39 + 40LL * v40 + 4) != v38 )
          {
            if ( ++v40 >= v41 )
              goto LABEL_105;
          }
          v12 = v39 + 40LL * v40;
LABEL_105:
          if ( v12 )
          {
            LODWORD(Src) = *(unsigned __int16 *)(v12 + 26);
            BYTE4(Src) = *(_BYTE *)(*(_QWORD *)(v8 + 8) + 296LL);
            HIWORD(Src) = *(_WORD *)(v8 + 108);
            v85 = *(_WORD *)(v8 + 110);
            v86 = *(_WORD *)(v8 + 112);
            v42 = 12LL;
            if ( v37 < 0xC )
              v42 = v37;
            SetReport = v37 < 0xC ? 0xC0000206 : 0;
            memmove(v95, &Src, v42);
            *(_QWORD *)(a2 + 56) = 12LL;
          }
          else
          {
            TraceLoggingGetCollectionDescFailed(v8, v38);
            SetReport = -1073741762;
            *(_QWORD *)(a2 + 56) = v37;
          }
          goto LABEL_211;
        }
        v71 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
        if ( !v71 )
        {
          SetReport = -1073741667;
          v11 = "Cannot find collection";
          v72 = 2703680LL;
          goto LABEL_210;
        }
        if ( *(_DWORD *)(v6 + 8) < 4u )
        {
          SetReport = -1073741306;
          *(_QWORD *)(a2 + 56) = 4LL;
          v11 = "Invalid Buffer";
          v72 = 2703680LL;
          goto LABEL_210;
        }
        OutputBuffer = 0;
        SetReport = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v71 + 280), &OutputBuffer);
        if ( SetReport >= 0 )
        {
          **(_DWORD **)(a2 + 24) = OutputBuffer;
          *(_QWORD *)(a2 + 56) = 4LL;
        }
        goto LABEL_211;
      }
      if ( v7 != 2703684 )
      {
LABEL_201:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v4) = 3;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v8 + 672),
            v4,
            4,
            64,
            (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            v7);
        }
        SetReport = -1073741808;
        goto LABEL_211;
      }
      v73 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
      if ( !v73 )
      {
        SetReport = -1073741667;
        v11 = "Cannot find collection";
        v72 = 2703684LL;
        goto LABEL_210;
      }
      SetReport = QueuePowerEventIrp(v73, a2);
      if ( SetReport != 259 )
        goto LABEL_211;
      HidpFdoResumeIdleForIo(v8, a2);
      v36 = 0;
      goto LABEL_212;
  }
}
