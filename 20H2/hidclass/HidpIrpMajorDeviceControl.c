/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C00068F0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005FE0 (WPP_RECORDER_SF_qdqqd.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0007E70 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0007F90 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0008090 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     GetHidclassCollection @ 0x1C000B450 (GetHidclassCollection.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E940 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F7A0 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000FC20 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C000FCD0 (QueuePowerEventIrp.c)
 *     Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled @ 0x1C0010188 (Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled.c)
 *     WPP_RECORDER_SF_qdqcqq @ 0x1C00101D8 (WPP_RECORDER_SF_qdqcqq.c)
 *     WPP_RECORDER_SF_qdqqcLdd @ 0x1C0010334 (WPP_RECORDER_SF_qdqqcLdd.c)
 *     WPP_RECORDER_SF_qdqqqqd @ 0x1C00104E4 (WPP_RECORDER_SF_qdqqqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012794 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4 (HidpFdoEnqueuePdoDeviceResetNotification_Servicing.c)
 *     memmove @ 0x1C0014300 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0017774 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0017F48 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018050 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C001837C (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C0018750 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     HidpDbgBreak @ 0x1C0019F54 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C001A4E8 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C001A55C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001A6B4 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001A798 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001B2B4 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001D578 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C001D668 (StopPollingLoop.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001FFDC (HidpFdoNotifyPdoIdleTimeout.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rsi
  NTSTATUS DeviceProperty; // edi
  __int64 v10; // r14
  const char *v11; // r8
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // bl
  NTSTATUS v16; // eax
  const char *v17; // r8
  unsigned __int8 *v18; // rax
  _DWORD *v19; // rax
  signed __int32 v20; // r12d
  int v21; // r9d
  volatile void *v22; // rdi
  unsigned int v23; // r12d
  unsigned int v24; // r10d
  __int64 v25; // r9
  unsigned int i; // edx
  unsigned int v27; // ebx
  __int64 v28; // r8
  unsigned __int8 *v29; // rax
  __int32 v30; // ebx
  __int64 v31; // r12
  __int64 v32; // rcx
  KIRQL v33; // r8
  int v34; // edx
  int v35; // edx
  _QWORD *v36; // rcx
  _QWORD *v37; // rdx
  bool v38; // zf
  unsigned int v39; // ebx
  unsigned int v40; // r11d
  __int64 v41; // r10
  unsigned int v42; // edx
  unsigned int v43; // r9d
  size_t v44; // r8
  int v45; // r9d
  __int64 v46; // rax
  _DWORD *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdi
  unsigned int *v50; // rax
  unsigned int v51; // r12d
  __int64 v52; // rcx
  NTSTATUS SetReport; // eax
  __int64 v54; // r8
  unsigned int *v55; // rax
  _DWORD *v56; // r8
  __int64 v57; // rcx
  int *v58; // rax
  int v59; // ecx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rdx
  _DEVICE_OBJECT *v63; // rdi
  ULONG v64; // ebx
  __int64 v65; // rcx
  PVOID v66; // rax
  __int64 v67; // r13
  __int64 v68; // rax
  int v69; // edx
  int v70; // r9d
  KSPIN_LOCK *v71; // rbx
  KIRQL v72; // al
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // r13
  KIRQL v76; // al
  int v77; // edx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 HidclassCollection; // rax
  char v81; // r13
  KIRQL v82; // al
  int v83; // edx
  int v84; // edx
  int v85; // edx
  int v86; // r8d
  int v87; // r9d
  char v88; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-C8h]
  int v91; // [rsp+48h] [rbp-A0h]
  ULONG v92; // [rsp+70h] [rbp-78h]
  char v93; // [rsp+74h] [rbp-74h] BYREF
  char v94; // [rsp+75h] [rbp-73h]
  char v95; // [rsp+76h] [rbp-72h]
  char v96; // [rsp+77h] [rbp-71h]
  ULONG OutputBuffer; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v98; // [rsp+7Ch] [rbp-6Ch]
  __int64 v99; // [rsp+80h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-60h]
  int Src; // [rsp+90h] [rbp-58h] BYREF
  char v102; // [rsp+94h] [rbp-54h]
  char v103; // [rsp+95h] [rbp-53h]
  __int16 v104; // [rsp+96h] [rbp-52h]
  __int16 v105; // [rsp+98h] [rbp-50h]
  __int16 v106; // [rsp+9Ah] [rbp-4Eh]
  NTSTATUS v107; // [rsp+A0h] [rbp-48h]
  __int64 v108; // [rsp+A8h] [rbp-40h]
  unsigned int v110; // [rsp+F0h] [rbp+8h]
  void *v111; // [rsp+F0h] [rbp+8h]
  _DWORD *v112; // [rsp+F0h] [rbp+8h]
  KIRQL v113; // [rsp+F0h] [rbp+8h]
  __int64 ResultLength; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v115; // [rsp+100h] [rbp+18h]
  char v116; // [rsp+108h] [rbp+20h] BYREF

  ResultLength = a2;
  v4 = a2;
  LOBYTE(v115) = 1;
  v93 = 0;
  v116 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  v7 = *(unsigned int *)(v6 + 24);
  v92 = *(_DWORD *)(v6 + 24);
  OutputBuffer = v92;
  v95 = *(_BYTE *)(a1 + 24);
  v96 = v95;
  v94 = 0;
  v8 = a1 + 32;
  if ( !v95 )
  {
    DeviceProperty = -1073741585;
    v10 = 0LL;
    v11 = "Ioctl sent to FDO";
LABEL_219:
    TraceLoggingIrpIoctlFailed(v8, v7, v11);
    goto LABEL_220;
  }
  v10 = a1 + 32;
  v99 = a1 + 32;
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  SpinLock = (PKSPIN_LOCK)v8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqqcL(
      *(_QWORD *)(v8 + 672),
      v7,
      a3,
      a4,
      BugCheckOnFailure,
      *(_QWORD *)v8,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v4);
    v7 = v92;
  }
  if ( !*(_DWORD *)(v8 + 1720) || *(_DWORD *)(a1 + 36) != 3 )
  {
    DeviceProperty = -1073741667;
    v11 = "Device not started";
    goto LABEL_219;
  }
  v12 = 0LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  switch ( (int)v7 )
  {
    case 721299:
      v22 = *(volatile void **)(v4 + 112);
      if ( v22 )
      {
        v23 = *(_DWORD *)(v6 + 8);
        v115 = v23;
        v110 = v23;
        if ( *(_BYTE *)(v4 + 64) )
        {
          ProbeForWrite(v22, v23, 1u);
          v22 = *(volatile void **)(v4 + 112);
        }
        v24 = *(_DWORD *)(v10 + 8);
        v108 = 0LL;
        v98 = 0;
        v25 = *(_QWORD *)(v8 + 160);
        if ( v25 )
        {
          for ( i = 0; ; ++i )
          {
            v98 = i;
            if ( i >= *(_DWORD *)(v8 + 168) )
              goto LABEL_55;
            if ( *(unsigned __int8 *)(v25 + 40LL * i + 4) == v24 )
              break;
          }
          v12 = v25 + 40LL * i;
          v108 = v12;
        }
LABEL_55:
        if ( v12 )
        {
          v27 = *(unsigned __int16 *)(v12 + 26);
          if ( v23 >= v27 )
            v23 = *(unsigned __int16 *)(v12 + 26);
          memmove((void *)v22, *(const void **)(v12 + 32), v23);
          v23 = *(unsigned __int16 *)(v12 + 26);
          DeviceProperty = v110 < v27 ? 0xC0000206 : 0;
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v8, v24);
          DeviceProperty = -1073741762;
        }
        v107 = DeviceProperty;
        *(_QWORD *)(v4 + 56) = v23;
        v15 = v92;
        goto LABEL_65;
      }
      DeviceProperty = -1073741306;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 3;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v8 + 672),
          v7,
          4,
          52,
          (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          6);
        v7 = v92;
      }
      TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer");
      v15 = v92;
LABEL_65:
      LOBYTE(v115) = 1;
      goto LABEL_222;
    case 721324:
      LOBYTE(v115) = 1;
      if ( *(_DWORD *)(v6 + 16) != 1 )
      {
        v17 = "Input size incorrect";
LABEL_25:
        TraceLoggingIrpIoctlFailed(v8, 721324LL, v17);
        DeviceProperty = -1073741811;
        goto LABEL_220;
      }
      v18 = *(unsigned __int8 **)(v4 + 24);
      if ( !v18 )
      {
        v17 = "Null Buffer";
        goto LABEL_25;
      }
      LODWORD(v7) = *v18;
      *(_BYTE *)(a1 + 290) = v7;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqc(
          *(_QWORD *)(v8 + 672),
          v7,
          a3,
          a4,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v7);
LABEL_29:
      DeviceProperty = 0;
LABEL_220:
      v15 = v92;
LABEL_221:
      if ( (_BYTE)v115 )
      {
LABEL_222:
        *(_DWORD *)(v4 + 48) = DeviceProperty;
        IofCompleteRequest((PIRP)v4, 0);
        if ( v94 )
        {
          v81 = 0;
          v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 384));
          v113 = v82;
          v83 = *(_DWORD *)(v8 + 1844);
          if ( v83 <= 0 )
          {
            HidpDbgBreak("Invalid InFlightIoCount");
            v83 = *(_DWORD *)(v8 + 1844);
            v82 = v113;
          }
          v84 = v83 - 1;
          *(_DWORD *)(v8 + 1844) = v84;
          if ( !v84 && *(_BYTE *)(v8 + 1724) )
          {
            *(_BYTE *)(v8 + 1724) = 0;
            v81 = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 384), v82);
          if ( v81 )
            HIDSM_AddEvent((PVOID)(v8 + 704));
          HidpFdoReleasePoFxPowerReferenceWithTag(v8, 8LL, v4);
        }
      }
      LOBYTE(v12) = v115;
LABEL_232:
      if ( v95 )
      {
        if ( (unsigned int)Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled() )
        {
          if ( (_BYTE)v12 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_246;
            WPP_RECORDER_SF_qdqqcLdd(
              *(_QWORD *)(v8 + 672),
              *(_QWORD *)(v10 + 64),
              v86,
              v87,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v4,
              v91,
              v15,
              DeviceProperty,
              v93);
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_246;
            v88 = DeviceProperty;
            if ( v93 )
              v88 = 3;
            WPP_RECORDER_SF_qdqqcLd(
              *(_QWORD *)(v8 + 672),
              v85,
              v86,
              67,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v4,
              v91,
              v15,
              v88);
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_246;
          WPP_RECORDER_SF_qdqqcLd(
            *(_QWORD *)(v8 + 672),
            v85,
            v86,
            68,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            v4,
            v91,
            v15,
            DeviceProperty);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v7) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          4,
          69,
          (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
      }
LABEL_246:
      if ( (unsigned int)Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled() && v93 )
        return 259;
      return (unsigned int)DeviceProperty;
    case 721328:
      LOBYTE(v115) = 1;
      if ( *(_DWORD *)(v6 + 16) == 4 )
      {
        v19 = *(_DWORD **)(v4 + 24);
        if ( v19 )
        {
          if ( *v19 <= 0x186A0u )
          {
            HidpFdoNotifyPdoIdleTimeout(v8, v10);
            DeviceProperty = 0;
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v8, 721328LL, "Timeout too long");
            DeviceProperty = -1073741811;
          }
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v8, 721328LL, "Null Buffer");
          DeviceProperty = -1073741811;
        }
      }
      else
      {
        TraceLoggingIrpIoctlFailed(v8, 721328LL, "Input size incorrect");
        DeviceProperty = -1073741811;
      }
      goto LABEL_220;
    case 721459:
      if ( *(_DWORD *)(v6 + 16) )
      {
        v13 = 721459LL;
        v14 = v8;
        goto LABEL_13;
      }
      if ( (unsigned int)Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled() )
        v16 = HidpFdoEnqueuePdoDeviceResetNotification((__int64 *)v8, v10, v4, &v93);
      else
        v16 = HidpFdoEnqueuePdoDeviceResetNotification_Servicing(v8, v10, v4);
      DeviceProperty = v16;
      LOBYTE(v115) = v16 != 259;
      goto LABEL_220;
    case 721499:
      v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
      if ( !((v20 + 1 < 0) ^ __OFADD__(1, v20) | (v20 == -1)) )
      {
        HidpFdoAcquirePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
        DeviceProperty = 0;
        goto LABEL_220;
      }
      DeviceProperty = -1073741436;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_220;
      v21 = 49;
      goto LABEL_42;
    case 721503:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) < 0 )
      {
        DeviceProperty = -1073741436;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = 50;
LABEL_42:
          WPP_RECORDER_SF_qdqqcLdl(
            *(_QWORD *)(v8 + 672),
            v7,
            a3,
            v21,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            v4);
        }
      }
      else
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
        DeviceProperty = 0;
      }
      goto LABEL_220;
    case 721511:
      v14 = v8;
      if ( *(_DWORD *)(v6 + 16) )
      {
        v13 = 721511LL;
LABEL_13:
        DeviceProperty = -1073741808;
        TraceLoggingIrpIoctlFailed(v14, v13, "Invalid input length");
LABEL_14:
        LOBYTE(v115) = 1;
        v15 = v92;
      }
      else
      {
        DeviceProperty = HidpFdoEnqueuePdoDevicePresenceNotification(v8, v10, v4);
        v15 = v92;
        if ( DeviceProperty == 259 )
          goto LABEL_232;
        LOBYTE(v115) = 1;
      }
      goto LABEL_222;
    case 721512:
      LOBYTE(v115) = 1;
      v28 = *(_QWORD *)(v6 + 48);
      if ( v28 && (a4 = *(_QWORD *)(v28 + 24)) != 0 )
      {
        if ( *(_DWORD *)(v6 + 16) != 1 )
        {
          TraceLoggingIrpIoctlFailed(v8, v7, "Input size incorrect");
          DeviceProperty = -1073741811;
          goto LABEL_220;
        }
        v29 = *(unsigned __int8 **)(v4 + 24);
        if ( v29 )
        {
          v30 = *v29;
          if ( v30 == _InterlockedExchange((volatile __int32 *)(a4 + 148), v30) )
            goto LABEL_29;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qdqcqq(
              *(_QWORD *)(v8 + 672),
              v7,
              v28,
              a4,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              v30,
              v28,
              a4);
          HidpFdoNotifyPdoClientInputSuppression(v8, v10, (unsigned __int8)v30);
          DeviceProperty = 0;
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v8, v7, "Null Buffer");
          DeviceProperty = -1073741811;
        }
      }
      else
      {
        DeviceProperty = -1073741727;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( v28 )
            v12 = *(_QWORD *)(v28 + 24);
          WPP_RECORDER_SF_qdqqqqd(
            *(_QWORD *)(v8 + 672),
            v7,
            v28,
            a4,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            v4,
            v28,
            v12,
            97);
        }
      }
      goto LABEL_220;
    default:
      v31 = *(_QWORD *)(a1 + 96) + 32LL;
      v99 = v31;
      v32 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v31 + 2032), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(a1 + 368), v32);
      HidpFdoAcquirePoFxPowerReferenceWithTag(v31, 8LL, v4);
      v94 = 1;
      SpinLock = (PKSPIN_LOCK)(v31 + 384);
      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v31 + 384));
      DeviceProperty = 0;
      v34 = *(_DWORD *)(v31 + 1720);
      if ( v34 )
      {
        v35 = v34 - 1;
        if ( v35 )
        {
          if ( v35 != 1 )
            goto LABEL_93;
          _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
          if ( *(_BYTE *)(v4 + 68) )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
            {
              DeviceProperty = -1073741536;
              goto LABEL_93;
            }
            *(_QWORD *)(v4 + 176) = v4 + 168;
            *(_QWORD *)(v4 + 168) = v4 + 168;
          }
          else
          {
            v36 = (_QWORD *)(v4 + 168);
            v37 = *(_QWORD **)(v31 + 400);
            if ( *v37 != v31 + 392 )
              __fastfail(3u);
            *v36 = v31 + 392;
            *(_QWORD *)(v4 + 176) = v37;
            *v37 = v36;
            *(_QWORD *)(v31 + 400) = v36;
          }
          ++*(_DWORD *)(v31 + 408);
          *(_QWORD *)(v4 + 120) = a1;
          *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
          DeviceProperty = 259;
        }
        else
        {
          ++*(_DWORD *)(v31 + 1844);
        }
      }
      else
      {
        DeviceProperty = -1073741811;
      }
LABEL_93:
      KeReleaseSpinLock(SpinLock, v33);
      v38 = DeviceProperty == 0;
      if ( DeviceProperty < 0 )
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v99, 8LL, v4);
        v94 = 0;
        v38 = DeviceProperty == 0;
      }
      if ( !v38 )
      {
        LOBYTE(v115) = DeviceProperty != 259;
        goto LABEL_220;
      }
      v7 = v92;
      if ( v92 > 0x294140 )
      {
        if ( v92 == 2703684 )
        {
          HidclassCollection = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
          if ( HidclassCollection )
          {
            DeviceProperty = QueuePowerEventIrp(HidclassCollection, v4);
            if ( DeviceProperty == 259 )
            {
              LOBYTE(v115) = 0;
              HidpFdoResumeIdleForIo(v8, v4);
            }
          }
          else
          {
            DeviceProperty = -1073741667;
            TraceLoggingIrpIoctlFailed(v8, 2703684LL, "Cannot find collection");
          }
        }
        else
        {
LABEL_211:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v7) = 3;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v8 + 672),
              v7,
              4,
              65,
              (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v92);
          }
          DeviceProperty = -1073741808;
        }
      }
      else
      {
        if ( v92 != 2703680 )
        {
          switch ( v92 )
          {
            case 0xB0190u:
            case 0xB0194u:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v7) = 3;
                WPP_RECORDER_SF_qdqL(
                  *(_QWORD *)(v8 + 672),
                  v7,
                  4,
                  55,
                  (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  v92);
              }
              DeviceProperty = -1073741822;
              goto LABEL_220;
            case 0xB0191u:
            case 0xB0192u:
            case 0xB0195u:
            case 0xB01A2u:
            case 0xB01A6u:
              SetReport = HidpGetSetReport(a1, v4, *(unsigned int *)(v6 + 24), &v116);
              goto LABEL_143;
            case 0xB0197u:
              if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL) )
              {
                HidpFlushReportQueue();
                DeviceProperty = 0;
                goto LABEL_220;
              }
              DeviceProperty = -1073741727;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_120;
              v45 = 56;
              goto LABEL_119;
            case 0xB0198u:
              v46 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              if ( !v46 || !*(_BYTE *)(v46 + 268) )
                goto LABEL_128;
              v47 = *(_DWORD **)(v4 + 24);
              if ( !v47 || *(_DWORD *)(v6 + 8) < 4u )
                goto LABEL_127;
              *v47 = *(_DWORD *)(v46 + 60);
              *(_QWORD *)(v4 + 56) = 4LL;
              DeviceProperty = 0;
              goto LABEL_220;
            case 0xB019Au:
              v61 = *(_QWORD *)(a1 + 96);
              v62 = *(_QWORD *)(v4 + 184);
              *(_BYTE *)(v62 - 72) = 15;
              *(_DWORD *)(v62 - 48) = 721306;
              *(_DWORD *)(v62 - 64) = *(_DWORD *)(v62 + 8);
              DeviceProperty = HidpCallDriverAsynchronous(*(_QWORD *)(v61 + 32), v4);
              v15 = v92;
              goto LABEL_232;
            case 0xB019Cu:
              v48 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v49 = v48;
              if ( !v48 || !*(_BYTE *)(v48 + 268) )
              {
LABEL_128:
                DeviceProperty = -1073741808;
                v15 = v92;
                TraceLoggingIrpIoctlFailed(v8, v92, "Cannot find collection for poll");
                goto LABEL_221;
              }
              v50 = *(unsigned int **)(v4 + 24);
              if ( !v50 || *(_DWORD *)(v6 + 16) < 4u )
              {
LABEL_127:
                DeviceProperty = -1073741306;
                v15 = v92;
                TraceLoggingIrpIoctlFailed(v8, v92, "Invalid buffer size");
                goto LABEL_221;
              }
              v51 = *v50;
              v52 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v52 )
              {
                DeviceProperty = -1073741727;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v7) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v7,
                    4,
                    57,
                    (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
                v15 = v92;
                TraceLoggingIrpIoctlFailed(v8, v92, "FsContext NULL");
                goto LABEL_221;
              }
              if ( v51 )
              {
                if ( v51 > 0x2710 )
                  v51 = 10000;
                *(_DWORD *)(v49 + 60) = v51;
                *(_BYTE *)(v52 + 117) = 0;
                StopPollingLoop(v49, 0LL);
                StartPollingLoop(v8, v49, 0LL);
                DeviceProperty = 0;
              }
              else
              {
                *(_BYTE *)(v52 + 117) = 1;
                DeviceProperty = 0;
              }
              goto LABEL_220;
            case 0xB019Eu:
              v63 = **(_DEVICE_OBJECT ***)(v10 + 64);
              v64 = *(_DWORD *)(v6 + 8);
              v65 = *(_QWORD *)(v4 + 8);
              v66 = 0LL;
              if ( v65 )
              {
                if ( (*(_BYTE *)(v65 + 10) & 5) != 0 )
                  v66 = *(PVOID *)(v65 + 24);
                else
                  v66 = MmMapLockedPagesSpecifyCache((PMDL)v65, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              if ( v66 && v64 )
              {
                LODWORD(ResultLength) = 0;
                DeviceProperty = IoGetDeviceProperty(v63, DevicePropertyHardwareID, v64, v66, (PULONG)&ResultLength);
                if ( DeviceProperty >= 0 )
                  *(_QWORD *)(v4 + 56) = (unsigned int)ResultLength;
              }
              else
              {
                DeviceProperty = -1073741592;
              }
              goto LABEL_220;
            case 0xB01A0u:
              v56 = *(_DWORD **)(v4 + 24);
              if ( !v56 || *(_DWORD *)(v6 + 8) < 4u )
                goto LABEL_115;
              v57 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( v57 )
              {
                *v56 = *(_DWORD *)(v57 + 92);
                *(_QWORD *)(v4 + 56) = 4LL;
                DeviceProperty = 0;
                v15 = v92;
                goto LABEL_221;
              }
              DeviceProperty = -1073741727;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v7) = 3;
                WPP_RECORDER_SF_qdqd(
                  *(_QWORD *)(v8 + 672),
                  v7,
                  4,
                  58,
                  (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  97);
              }
              goto LABEL_220;
            case 0xB01A4u:
              v58 = *(int **)(v4 + 24);
              if ( !v58 || *(_DWORD *)(v6 + 16) < 4u )
                goto LABEL_115;
              v59 = *v58;
              v60 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v60 )
              {
                DeviceProperty = -1073741727;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_120;
                v45 = 59;
                goto LABEL_119;
              }
              if ( (unsigned int)(v59 - 2) <= 0x1FE )
              {
                *(_DWORD *)(v60 + 92) = v59;
                DeviceProperty = 0;
                v15 = v92;
                goto LABEL_221;
              }
              DeviceProperty = -1073741811;
              TraceLoggingIrpIoctlFailed(v8, v92, "Invalid input report queue size");
              goto LABEL_220;
            case 0xB01A8u:
              v111 = *(void **)(v4 + 24);
              if ( !v111 )
                goto LABEL_115;
              v39 = *(_DWORD *)(v6 + 8);
              v40 = *(_DWORD *)(v10 + 8);
              v103 = 0;
              v41 = *(_QWORD *)(v8 + 160);
              if ( !v41 )
                goto LABEL_110;
              v42 = 0;
              v43 = *(_DWORD *)(v8 + 168);
              if ( !v43 )
                goto LABEL_110;
              break;
            case 0xB01BAu:
              v54 = 14LL;
              goto LABEL_146;
            case 0xB01BEu:
              v54 = 15LL;
              goto LABEL_146;
            case 0xB01C2u:
              v54 = 16LL;
LABEL_146:
              DeviceProperty = HidpGetDeviceString(v8, v4, v54);
              v15 = v92;
              goto LABEL_232;
            case 0xB01E2u:
              v55 = *(unsigned int **)(v4 + 24);
              if ( !v55 || *(_DWORD *)(v6 + 16) < 4u )
              {
LABEL_115:
                DeviceProperty = -1073741811;
                TraceLoggingIrpIoctlFailed(v8, v92, "Invalid buffer");
                goto LABEL_220;
              }
              DeviceProperty = HidpGetIndexedString(v8, v4, *v55);
              v15 = v92;
              goto LABEL_232;
            case 0xB01E6u:
              DeviceProperty = HidpGetMsGenreDescriptor(v8, v4);
              v15 = v92;
              goto LABEL_232;
            case 0xB020Bu:
              v67 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v67 )
              {
                DeviceProperty = -1073741727;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_120;
                v45 = 60;
                goto LABEL_119;
              }
              v68 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v112 = (_DWORD *)v68;
              if ( !v68 )
              {
                DeviceProperty = -1073741823;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_184;
                v70 = 61;
                goto LABEL_183;
              }
              if ( !*(_BYTE *)(v67 + 118) )
              {
                v15 = v92;
                TraceLoggingIrpIoctlFailed(v8, v92, "Secure open not enabled");
                DeviceProperty = -1073741727;
                goto LABEL_221;
              }
              v71 = (KSPIN_LOCK *)(v68 + 320);
              v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v68 + 320));
              ++*(_DWORD *)(v67 + 120);
              ++v112[78];
              KeReleaseSpinLock(v71, v72);
              goto LABEL_220;
            case 0xB020Fu:
              v73 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v73 )
              {
                DeviceProperty = -1073741727;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v45 = 62;
LABEL_119:
                  LOBYTE(v7) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v7,
                    4,
                    v45,
                    (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                  v7 = v92;
                }
LABEL_120:
                TraceLoggingIrpIoctlFailed(v8, v7, "FsContext NULL");
                goto LABEL_220;
              }
              v74 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
              v75 = v74;
              if ( !v74 )
              {
                DeviceProperty = -1073741823;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v70 = 63;
LABEL_183:
                  LOBYTE(v69) = 3;
                  WPP_RECORDER_SF_qdqd(
                    *(_QWORD *)(v8 + 672),
                    v69,
                    4,
                    v70,
                    (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    1);
                }
LABEL_184:
                v15 = v92;
                TraceLoggingIrpIoctlFailed(v8, v92, "Cannot find collection");
                goto LABEL_221;
              }
              if ( !*(_BYTE *)(v73 + 118) )
              {
                DeviceProperty = -1073741727;
                v15 = v92;
                TraceLoggingIrpIoctlFailed(v8, v92, "Secure open not enabled");
                goto LABEL_221;
              }
              v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v74 + 320));
              v77 = *(_DWORD *)(v73 + 120);
              if ( v77 )
              {
                *(_DWORD *)(v73 + 120) = v77 - 1;
                --*(_DWORD *)(v75 + 312);
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v75 + 320), v76);
              goto LABEL_220;
            case 0xB0263u:
              v78 = *(_QWORD *)(v4 + 8);
              if ( v78 && *(_QWORD *)(v78 + 32) + *(unsigned int *)(v78 + 44) == *(_QWORD *)(v6 + 32) )
              {
                BugCheckOnFailure = *(_DWORD *)(v6 + 16);
                SetReport = HidpWriteReport(v8, v10, v4);
LABEL_143:
                DeviceProperty = SetReport;
                v15 = v92;
                if ( !v116 )
                {
                  LOBYTE(v115) = 1;
                  goto LABEL_222;
                }
                goto LABEL_232;
              }
              DeviceProperty = -1073741808;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_14;
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_qdqqd(
                *(_QWORD *)(v8 + 672),
                v7,
                4,
                64,
                (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v4,
                16);
              LOBYTE(v115) = 1;
              v15 = v92;
              goto LABEL_222;
            default:
              goto LABEL_211;
          }
          while ( *(unsigned __int8 *)(v41 + 40LL * v42 + 4) != v40 )
          {
            if ( ++v42 >= v43 )
              goto LABEL_110;
          }
          v12 = v41 + 40LL * v42;
LABEL_110:
          if ( v12 )
          {
            Src = *(unsigned __int16 *)(v12 + 26);
            v102 = *(_BYTE *)(*(_QWORD *)(v8 + 8) + 296LL);
            v104 = *(_WORD *)(v8 + 108);
            v105 = *(_WORD *)(v8 + 110);
            v106 = *(_WORD *)(v8 + 112);
            v44 = 12LL;
            if ( v39 < 0xC )
              v44 = v39;
            DeviceProperty = v39 < 0xC ? 0xC0000206 : 0;
            memmove(v111, &Src, v44);
            *(_QWORD *)(v4 + 56) = 12LL;
          }
          else
          {
            TraceLoggingGetCollectionDescFailed(v8, v40);
            DeviceProperty = -1073741762;
            *(_QWORD *)(v4 + 56) = v39;
          }
          goto LABEL_220;
        }
        v79 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
        if ( v79 )
        {
          if ( *(_DWORD *)(v6 + 8) < 4u )
          {
            DeviceProperty = -1073741306;
            *(_QWORD *)(v4 + 56) = 4LL;
            TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Invalid Buffer");
          }
          else
          {
            OutputBuffer = 0;
            DeviceProperty = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v79 + 280), &OutputBuffer);
            if ( DeviceProperty >= 0 )
            {
              **(_DWORD **)(v4 + 24) = OutputBuffer;
              *(_QWORD *)(v4 + 56) = 4LL;
            }
          }
        }
        else
        {
          DeviceProperty = -1073741667;
          TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Cannot find collection");
        }
      }
      goto LABEL_220;
  }
}
