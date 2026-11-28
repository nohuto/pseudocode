/*
 * XREFs of USBPORT_ProcessURB @ 0x1C000D550
 * Callers:
 *     USBPORT_Dispatch @ 0x1C000CEB0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000CE24 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010F50 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0022A60 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0025690 (USBPORT_DereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00366B0 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C0036984 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0036F88 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003B6CC (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BB54 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003BCE8 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003BF7C (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C82C (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C0040F44 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, ULONG_PTR *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // r15
  _DWORD *v9; // rax
  int v10; // r12d
  int ActivityIdIrp; // eax
  bool v12; // sf
  const GUID *v13; // r8
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // rdx
  unsigned __int16 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  ULONG_PTR v21; // rdi
  __int16 v22; // ax
  __int64 v23; // r8
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r13
  KIRQL v28; // al
  ULONG_PTR v29; // r8
  __int64 v30; // rdx
  _QWORD **v31; // r13
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  int v34; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rdx
  ULONG_PTR v38; // rdx
  __int64 v39; // rcx
  ULONG_PTR v40; // rdx
  __int64 v41; // rcx
  ULONG_PTR v42; // rdx
  unsigned __int16 v43; // r13
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  bool v47; // zf
  ULONG_PTR v48; // r8
  _QWORD **v49; // rdx
  _QWORD *v50; // rcx
  _QWORD *v51; // rax
  ULONG_PTR v52; // rax
  ULONG_PTR v53; // rdi
  int v54; // eax
  const GUID *v55; // r13
  const EVENT_DESCRIPTOR *v56; // r9
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  ULONG v61; // edx
  unsigned __int16 v62; // r8
  ULONG_PTR v63; // rdx
  __int64 v64; // rcx
  PMDL Mdl; // rax
  __int64 v66; // rcx
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // r8
  int v70; // eax
  ULONG_PTR v71; // rdx
  __int64 v72; // rcx
  int v73; // eax
  int v74; // eax
  __int64 v75; // r9
  ULONG_PTR v76; // r8
  __int64 v77; // rdx
  ULONG_PTR v78; // r13
  ULONG_PTR v79; // rdi
  ULONG_PTR v80; // rdi
  ULONG_PTR v81; // r13
  ULONG_PTR v82; // r12
  KIRQL v83; // r10
  ULONG_PTR v84; // r8
  __int64 v85; // rdx
  _QWORD *v86; // r9
  _QWORD *v87; // rdx
  ULONG_PTR v88; // r8
  ULONG_PTR v89; // rdi
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  ULONG_PTR v93; // rdx
  __int64 v94; // rcx
  ULONG_PTR v95; // rcx
  ULONG_PTR v96; // rdx
  __int64 v97; // rcx
  __int64 (__fastcall *v98)(int, int, int, int, ULONG_PTR, ULONG_PTR, LPCGUID); // rax
  ULONG_PTR v99; // r13
  const EVENT_DESCRIPTOR *v100; // rdi
  ULONG_PTR v101; // r12
  ULONG_PTR v102; // rdx
  ULONG_PTR v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rdi
  ULONG_PTR v106; // r13
  __int64 v107; // rcx
  unsigned int v108; // eax
  __int64 v109; // rcx
  ULONG_PTR v110; // rdx
  int v111; // r8d
  __int64 v112; // rcx
  const wchar_t *v113; // rax
  __int16 v114; // dx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v117; // [rsp+30h] [rbp-D0h]
  __int64 v118; // [rsp+30h] [rbp-D0h]
  __int64 v119; // [rsp+40h] [rbp-C0h]
  int v120; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v121; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-90h] BYREF
  LPCGUID ActivityId; // [rsp+78h] [rbp-88h]
  KIRQL v125; // [rsp+80h] [rbp-80h]
  ULONG_PTR v126; // [rsp+88h] [rbp-78h]
  int v127; // [rsp+90h] [rbp-70h]
  ULONG_PTR v128; // [rsp+98h] [rbp-68h]
  ULONG_PTR v129; // [rsp+A0h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+A8h] [rbp-58h]
  __int64 v131; // [rsp+B0h] [rbp-50h]
  _DWORD *v132; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v133; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v134; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v135; // [rsp+D0h] [rbp-30h]
  __int64 TimeStampInMicroSeconds; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v137; // [rsp+E0h] [rbp-20h]
  __int64 v138; // [rsp+E8h] [rbp-18h]
  _BYTE v139[16]; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR v141; // [rsp+110h] [rbp+10h]
  __int64 v142; // [rsp+118h] [rbp+18h]
  ULONG_PTR v143; // [rsp+120h] [rbp+20h]
  __int64 v144; // [rsp+128h] [rbp+28h]
  ULONG_PTR v145; // [rsp+130h] [rbp+30h]
  __int64 v146; // [rsp+138h] [rbp+38h]
  ULONG_PTR *v147; // [rsp+140h] [rbp+40h]
  __int64 v148; // [rsp+148h] [rbp+48h]
  ULONG_PTR *v149; // [rsp+150h] [rbp+50h]
  __int64 v150; // [rsp+158h] [rbp+58h]
  ULONG_PTR v151; // [rsp+160h] [rbp+60h]
  __int64 v152; // [rsp+168h] [rbp+68h]

  v135 = a5;
  BugCheckParameter2 = a3;
  v7 = 0LL;
  BugCheckParameter3 = a4;
  v8 = 0LL;
  v128 = 0LL;
  v126 = 0LL;
  LOBYTE(v127) = 0;
  TimeStampInMicroSeconds = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v137 = 0LL;
    v138 = 0LL;
  }
  v9 = (_DWORD *)a2[8];
  v132 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  v10 = 0;
  if ( g_IoGetActivityIdIrp )
    ActivityIdIrp = g_IoGetActivityIdIrp(BugCheckParameter2, v139);
  else
    ActivityIdIrp = -1073741275;
  v12 = ActivityIdIrp < 0;
  v13 = (const GUID *)v139;
  v14 = BugCheckParameter3;
  if ( v12 )
    v13 = 0LL;
  ActivityId = v13;
  if ( *(_WORD *)BugCheckParameter3 < 0x18u )
  {
    LODWORD(v119) = 24;
    LODWORD(v117) = 8;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v13,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v14 = BugCheckParameter3;
  }
  *(_DWORD *)(v14 + 4) = 0;
  v15 = BugCheckParameter3;
  v16 = a2[8];
  v17 = *(_WORD *)(BugCheckParameter3 + 2);
  v121 = v17;
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v18 = 1112692080;
    *(_QWORD *)(v18 + 8) = BugCheckParameter3;
    *(_QWORD *)(v18 + 16) = BugCheckParameter2;
    *(_QWORD *)(v18 + 24) = v17;
    v15 = BugCheckParameter3;
  }
  *(_DWORD *)(v15 + 16) = 0;
  if ( v17 > 0x34u )
  {
    v10 = USBPORT_SetUSBDError(BugCheckParameter3, 2147484160LL);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v19,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
LABEL_115:
    v62 = v121;
    goto LABEL_116;
  }
  v21 = BugCheckParameter3;
  v131 = 24LL * v17;
  v22 = *(_WORD *)((char *)&UrbDispatchTable + v131 + 8);
  if ( v22 && v22 != *(_WORD *)BugCheckParameter3 )
  {
    v10 = USBPORT_SetUSBDError(BugCheckParameter3, 2147484416LL);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v23,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    goto LABEL_115;
  }
  v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( !v7 )
  {
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v24 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter3 + 8) = *(_QWORD *)(v24 + 1024);
    v21 = BugCheckParameter3;
    v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  }
  v25 = a2[8];
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1215718756;
    *(_QWORD *)(v26 + 8) = v7;
    *(_QWORD *)(v26 + 16) = BugCheckParameter3;
    *(_QWORD *)(v26 + 24) = 0LL;
    v21 = BugCheckParameter3;
  }
  v27 = a2[8];
  v129 = 0LL;
  if ( *(_DWORD *)v27 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v27, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v27 + 4672);
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v27 + 4672));
  v29 = a2[8];
  v125 = v28;
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 1046768758;
    *(_QWORD *)(v30 + 8) = v7;
    *(_QWORD *)(v30 + 16) = 4LL;
    *(_QWORD *)(v30 + 24) = v21;
  }
  v31 = (_QWORD **)(v27 + 4640);
  v32 = *v31;
  if ( *v31 != v31 )
  {
    while ( v7 )
    {
      v33 = v32 - 20;
      v32 = (_QWORD *)*v32;
      if ( v33 == (_QWORD *)v7 )
      {
        v34 = *(_DWORD *)(v7 + 20);
        v129 = v7;
        if ( (v34 & 4) != 0 )
        {
          if ( v21 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
            PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[3] = 0LL;
              PoolWithTag[4] = 0LL;
              PoolWithTag[5] = 0LL;
              PoolWithTag[6] = 0LL;
              PoolWithTag[1] = v7;
              *(_DWORD *)PoolWithTag = 1383490884;
              PoolWithTag[2] = v21;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              *((_BYTE *)PoolWithTag + 48) = 1;
              v36 = PoolWithTag + 4;
              v37 = *(_QWORD **)(v7 + 224);
              if ( *v37 != v7 + 216 )
                __fastfail(3u);
              *v36 = v7 + 216;
              v36[1] = v37;
              *v37 = v36;
              *(_QWORD *)(v7 + 224) = v36;
            }
            else
            {
              ++*(_DWORD *)(v7 + 232);
            }
          }
        }
        else
        {
          v129 = 0LL;
        }
        break;
      }
      if ( v32 == v31 )
        break;
    }
  }
  KeReleaseSpinLock(SpinLock, v125);
  if ( !v129 )
  {
    v38 = a2[8];
    if ( *(_QWORD *)(v38 + 40) )
    {
      v39 = *(_QWORD *)(v38 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
      *(_DWORD *)v39 = 560229494;
      *(_QWORD *)(v39 + 8) = v7;
      *(_QWORD *)(v39 + 16) = 0LL;
      *(_QWORD *)(v39 + 24) = 0LL;
    }
    v40 = a2[8];
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v41 = 1112692001;
      *(_QWORD *)(v41 + 8) = BugCheckParameter3;
      *(_QWORD *)(v41 + 16) = BugCheckParameter2;
      *(_QWORD *)(v41 + 24) = v121;
    }
    USBPORT_SetUSBDError(BugCheckParameter3, 3221254144LL);
    v10 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      ActivityId,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v7 = 0LL;
    goto LABEL_192;
  }
  if ( (v132[333] & 4) != 0 || (v132[419] & 0x40) != 0 )
  {
    v103 = a2[8];
    if ( *(_QWORD *)(v103 + 40) )
    {
      v104 = *(_QWORD *)(v103 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v103 + 24)) & *(_DWORD *)(v103 + 32));
      *(_DWORD *)v104 = 1917998369;
      *(_QWORD *)(v104 + 8) = BugCheckParameter3;
      *(_QWORD *)(v104 + 16) = BugCheckParameter2;
      *(_QWORD *)(v104 + 24) = v121;
    }
    USBPORT_SetUSBDError(BugCheckParameter3, 3221254144LL);
    v10 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
      ActivityId,
      &BugCheckParameter2);
    goto LABEL_192;
  }
  v42 = a2[8];
  v43 = v121;
  if ( *(_QWORD *)(v42 + 40) )
  {
    v44 = *(_QWORD *)(v42 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
    *(_DWORD *)v44 = 1112692068;
    *(_QWORD *)(v44 + 8) = BugCheckParameter3;
    *(_QWORD *)(v44 + 16) = BugCheckParameter2;
    *(_QWORD *)(v44 + 24) = v121;
  }
  v45 = v131;
  v46 = *(_DWORD *)((char *)&UrbDispatchTable + v131 + 16);
  if ( (v46 & 1) == 0 )
  {
    if ( (v46 & 0x40) != 0 )
    {
      v78 = *(_QWORD *)(BugCheckParameter3 + 24);
      v128 = v78;
      if ( !(unsigned __int8)USBPORT_ValidatePipeHandle(v7, v78) )
      {
        v10 = USBPORT_SetUSBDError(BugCheckParameter3, 2147485184LL);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v7,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
          ActivityId,
          &BugCheckParameter2);
        goto LABEL_115;
      }
      if ( (*(_DWORD *)(v78 + 12) & 2) != 0 )
      {
        v10 = USBPORT_SetUSBDError(BugCheckParameter3, 0LL);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v7,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST,
          ActivityId,
          &BugCheckParameter2);
        goto LABEL_115;
      }
      v126 = USBPORT_EndpointFromHandle(*(_QWORD *)(v78 + 24));
      v79 = v126;
      USBPORT_AssertSig(v126);
      if ( (*(_DWORD *)(v79 + 32) & 2) != 0 )
      {
        v10 = USBPORT_SetUSBDError(BugCheckParameter3, 0LL);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v7,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
          ActivityId,
          &BugCheckParameter2);
        goto LABEL_115;
      }
    }
    goto LABEL_153;
  }
  v8 = BugCheckParameter3;
  if ( (v46 & 4) != 0 )
  {
    *(_QWORD *)(BugCheckParameter3 + 24) = v7 + 80;
    _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
  }
  if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v121 == 8 || v121 == 50) )
    *(_QWORD *)(v8 + 24) = v7 + 80;
  if ( *(_QWORD *)(v8 + 56) && v121 != 50 )
  {
    v10 = USBPORT_SetUSBDError(v8, 2147484416LL);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK,
      ActivityId,
      &BugCheckParameter2);
    goto LABEL_115;
  }
  *(_QWORD *)(v8 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v45 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_DWORD *)(v8 + 36) = 0;
  }
  v47 = *(_DWORD *)v7 == 1215718724;
  v48 = *(_QWORD *)(v8 + 24);
  v128 = v48;
  if ( !v47 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x48766544uLL, 0LL);
  v49 = (_QWORD **)(v7 + 176);
  v50 = v49;
  if ( *v49 != v49 )
    v50 = *v49;
  if ( v50 == v49 )
  {
LABEL_72:
    v10 = USBPORT_SetUSBDError(v8, 2147485184LL);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
      ActivityId,
      &BugCheckParameter2);
    goto LABEL_115;
  }
  while ( 1 )
  {
    v51 = v50 - 4;
    v50 = (_QWORD *)*v50;
    if ( v51 == (_QWORD *)v48 )
      break;
    if ( v50 == v49 )
      goto LABEL_72;
  }
  if ( (*(_DWORD *)(v48 + 12) & 2) != 0 )
  {
    v10 = USBPORT_SetUSBDError(v8, 2147484416LL);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
      ActivityId,
      &BugCheckParameter2);
    goto LABEL_115;
  }
  v52 = *(_QWORD *)(v48 + 24);
  if ( *(_DWORD *)(v52 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v52, 0x66725045uLL, 0LL);
  v53 = *(_QWORD *)(v52 + 24);
  v126 = v53;
  if ( *(_DWORD *)(v53 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v53, 0x50456368uLL, 0LL);
  v20 = v121;
  if ( v121 == 50 || (v20 = (unsigned int)v121 - 8, v121 == 8) )
  {
    if ( *(_DWORD *)(v53 + 444) == 1 )
    {
      v55 = ActivityId;
    }
    else
    {
      v59 = USBPORT_SetUSBDError(v8, 2147485184LL);
      v55 = ActivityId;
      v10 = v59;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v53,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v117,
        (__int64)&BugCheckParameter3,
        v119,
        BugCheckParameter3,
        136);
    }
    if ( (*(_DWORD *)(v7 + 152) & 0x80u) != 0 )
    {
      v20 = *(unsigned __int8 *)(v8 + 128);
      if ( (v20 & 3) == 0
        && (v20 & 0x60) == 0x40
        && (v20 & 0x80u) != 0LL
        && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v7 + 528)
        && !*(_WORD *)(v8 + 130) )
      {
        v60 = (unsigned __int8)v127;
        if ( *(_WORD *)(v8 + 132) == 7 )
          v60 = 1;
        v127 = v60;
      }
    }
    if ( *(_DWORD *)(v8 + 36) <= 0x10000u )
      goto LABEL_109;
    v54 = USBPORT_SetUSBDError(v8, 2147484416LL);
    v120 = 136;
    v56 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
    goto LABEL_108;
  }
  v20 = (unsigned int)v121 - 9;
  if ( v121 == 9 )
  {
    if ( (unsigned int)(*(_DWORD *)(v53 + 444) - 2) <= 1 )
    {
      v55 = ActivityId;
    }
    else
    {
      v57 = USBPORT_SetUSBDError(v8, 2147485184LL);
      v55 = ActivityId;
      v10 = v57;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v53,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v117,
        (__int64)&BugCheckParameter3,
        v119,
        BugCheckParameter3,
        128);
    }
    v58 = *(_DWORD *)(v53 + 444);
    if ( v58 == 2 )
    {
      if ( *(_DWORD *)(v8 + 36) <= 0x400000u )
        goto LABEL_109;
    }
    else if ( v58 != 3 || *(_DWORD *)(v8 + 36) <= 0x400000u )
    {
      goto LABEL_109;
    }
    v54 = USBPORT_SetUSBDError(v8, 2147484416LL);
    v120 = 128;
    v56 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
LABEL_108:
    v10 = v54;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v7,
      v53,
      v56,
      v55,
      (__int64)&BugCheckParameter2,
      v117,
      (__int64)&BugCheckParameter3,
      v119,
      BugCheckParameter3,
      v120);
LABEL_109:
    if ( v10 < 0 )
      goto LABEL_115;
    v43 = v121;
    goto LABEL_111;
  }
  if ( v121 == 10 && *(_DWORD *)(v53 + 444) )
  {
    v54 = USBPORT_SetUSBDError(v8, 2147485184LL);
    v55 = ActivityId;
    v56 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
    v120 = 140;
    goto LABEL_108;
  }
LABEL_111:
  v61 = *(_DWORD *)(v8 + 36);
  if ( v61 )
  {
    if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
    {
      v10 = USBPORT_SetUSBDError(v8, 2147484416LL);
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v53,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v117,
        (__int64)&BugCheckParameter3,
        v119,
        BugCheckParameter3,
        24);
      goto LABEL_115;
    }
  }
  else if ( *(_QWORD *)(v8 + 48) )
  {
    v10 = USBPORT_SetUSBDError(v8, 2147484416LL);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v7,
      v53,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
      ActivityId,
      (__int64)&BugCheckParameter2,
      v117,
      (__int64)&BugCheckParameter3,
      v119,
      BugCheckParameter3,
      24);
    goto LABEL_115;
  }
  if ( *(_DWORD *)(v53 + 444) == 1 && ((_BYTE)v127 == 1 && v61 > 0x10000 || v61 > *(_DWORD *)(v53 + 476)) )
  {
    v10 = USBPORT_SetUSBDError(v8, 2147484416LL);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v7,
      v53,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
      ActivityId,
      (__int64)&BugCheckParameter2,
      v117,
      (__int64)&BugCheckParameter3,
      v119,
      BugCheckParameter3,
      136);
    goto LABEL_115;
  }
  if ( !*(_QWORD *)(v8 + 48) && v61 )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v61, 0, 0, 0LL);
    *(_QWORD *)(v8 + 48) = Mdl;
    if ( !Mdl )
    {
      if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0
        && (v66 = *(_QWORD *)(v53 + 696)) != 0
        && *(_DWORD *)(v8 + 36) <= *(_DWORD *)v66
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v66 + 4), 1, 0) )
      {
        *(_QWORD *)(*(_QWORD *)(v53 + 696) + 16LL) = KeGetCurrentThread();
        v67 = *(_QWORD *)(*(_QWORD *)(v53 + 696) + 8LL);
      }
      else
      {
        v67 = 0LL;
      }
      *(_QWORD *)(v8 + 48) = v67;
      if ( v67 )
      {
        v68 = *(_QWORD *)(v8 + 40);
        v69 = *(unsigned int *)(v8 + 36);
        *(_QWORD *)v67 = 0LL;
        *(_WORD *)(v67 + 10) = 0;
        *(_DWORD *)(v67 + 40) = v69;
        *(_QWORD *)(v67 + 32) = v68 & 0xFFFFFFFFFFFFF000uLL;
        *(_WORD *)(v67 + 8) = 8 * ((((unsigned __int64)(v68 & 0xFFF) + v69 + 4095) >> 12) + 6);
        *(_DWORD *)(v67 + 44) = v68 & 0xFFF;
      }
    }
    if ( !*(_QWORD *)(v8 + 48) )
    {
      v70 = USBPORT_SetUSBDError(v8, 3221229568LL);
      v71 = a2[8];
      v10 = v70;
      if ( *(_QWORD *)(v71 + 40) )
      {
        v72 = *(_QWORD *)(v71 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v71 + 24)) & *(_DWORD *)(v71 + 32));
        *(_DWORD *)v72 = 1061311061;
        *(_QWORD *)(v72 + 8) = BugCheckParameter3;
        *(_QWORD *)(v72 + 16) = BugCheckParameter2;
        *(_QWORD *)(v72 + 24) = v43;
      }
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v53,
        &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v117,
        (__int64)&BugCheckParameter3,
        v119,
        BugCheckParameter3,
        24);
      goto LABEL_115;
    }
    _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
  }
  v73 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v8, v7, BugCheckParameter2, 0LL, 0, 0LL, 0LL);
  if ( v73 < 0 )
  {
    v74 = USBPORT_SetUSBDError(v8, (unsigned int)v73);
    v76 = a2[8];
    v10 = v74;
    if ( *(_QWORD *)(v76 + 40) )
    {
      v77 = *(_QWORD *)(v76 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
      *(_DWORD *)v77 = 557994581;
      *(_QWORD *)(v77 + 8) = BugCheckParameter3;
      *(_QWORD *)(v77 + 16) = v75;
      *(_QWORD *)(v77 + 24) = v74;
    }
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v7,
      v53,
      &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE,
      ActivityId,
      (__int64)&BugCheckParameter2,
      v118,
      (__int64)&BugCheckParameter3,
      v119,
      BugCheckParameter3,
      24);
    goto LABEL_115;
  }
LABEL_153:
  v80 = a2[8];
  v81 = BugCheckParameter3;
  v82 = BugCheckParameter2;
  if ( *(_DWORD *)v80 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v80, 0x4F444648uLL, 0LL);
  v83 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v80 + 4608));
  *(_DWORD *)(v80 + 4616) = 1;
  v84 = a2[8];
  if ( *(_QWORD *)(v84 + 40) )
  {
    v85 = *(_QWORD *)(v84 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
    *(_DWORD *)v85 = 811951682;
    *(_QWORD *)(v85 + 8) = 0LL;
    *(_QWORD *)(v85 + 16) = v81;
    *(_QWORD *)(v85 + 24) = v82;
  }
  v86 = (_QWORD *)(v80 + 4432);
  v87 = *(_QWORD **)(v80 + 4432);
  if ( v87 != (_QWORD *)(v80 + 4432) )
  {
    do
    {
      v88 = a2[8];
      v89 = (ULONG_PTR)(v87 - 2);
      if ( *(_QWORD *)(v88 + 40) )
      {
        v90 = *(_QWORD *)(v88 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
        *(_DWORD *)v90 = 845506114;
        *(_QWORD *)(v90 + 8) = v87;
        *(_QWORD *)(v90 + 16) = *(_QWORD *)(v89 + 208);
        *(_QWORD *)(v90 + 24) = v89;
      }
      if ( *(_DWORD *)(v89 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v87 - 2), 0x43787254uLL, 0LL);
      v91 = *(_QWORD *)(v89 + 208);
      if ( v91 && v91 == v82 )
      {
        USBPORT_SetMiniDumpData(a2);
        KeBugCheckEx(0xFEu, 4uLL, v82, v81, v89);
      }
      v92 = *(_QWORD *)(v89 + 232);
      if ( v92 && v92 == v81 )
      {
        USBPORT_SetMiniDumpData(a2);
        KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v89 + 208), v82, v81);
      }
      v87 = (_QWORD *)*v87;
    }
    while ( v87 != v86 );
  }
  v93 = a2[8];
  if ( *(_QWORD *)(v93 + 40) )
  {
    v94 = *(_QWORD *)(v93 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v93 + 24)) & *(_DWORD *)(v93 + 32));
    *(_DWORD *)v94 = 879060578;
    *(_QWORD *)(v94 + 8) = 0LL;
    *(_QWORD *)(v94 + 16) = v82;
    *(_QWORD *)(v94 + 24) = 0LL;
  }
  v95 = a2[8];
  if ( *(_DWORD *)v95 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a2[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v95 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v95 + 4608), v83);
  v96 = a2[8];
  if ( *(_QWORD *)(v96 + 40) )
  {
    v97 = *(_QWORD *)(v96 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v96 + 24)) & *(_DWORD *)(v96 + 32));
    *(_DWORD *)v97 = 1046639189;
    *(_QWORD *)(v97 + 8) = 0LL;
    *(_QWORD *)(v97 + 16) = v121;
    *(_QWORD *)(v97 + 24) = BugCheckParameter2;
  }
  v98 = *(__int64 (__fastcall **)(int, int, int, int, ULONG_PTR, ULONG_PTR, LPCGUID))((char *)&UrbDispatchTable + v131);
  if ( v98 == USBPORT_ControlTransfer )
  {
    v99 = BugCheckParameter3;
    v133 = BugCheckParameter2;
    v134 = BugCheckParameter3;
    if ( *(_DWORD *)v128 != 1215326544 )
      KeBugCheckEx(0xFEu, 6uLL, v128, 0x48706950uLL, 0LL);
    if ( *(_DWORD *)(v126 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v126, 0x50456368uLL, 0LL);
    v100 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER;
    if ( *(_WORD *)(BugCheckParameter3 + 2) == 50 )
      v100 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( EtwLoggingEnabled )
    {
      v101 = BugCheckParameter3;
      if ( EtwEventEnabled(EtwRegHandle, v100) )
      {
        UserData.Ptr = a2[8] + 5984;
        v141 = v7 + 480;
        v143 = v126 + 604;
        v145 = v126 + 628;
        v147 = &v133;
        v149 = &v134;
        *(_QWORD *)&UserData.Size = 20LL;
        v142 = 48LL;
        v144 = 24LL;
        v146 = 7LL;
        v148 = 8LL;
        v150 = 8LL;
        v151 = v101;
        v152 = 136LL;
        EtwWrite(EtwRegHandle, v100, ActivityId, 7u, &UserData);
      }
    }
    USBPORT_Core_QueueTransferUrb(v99);
    v10 = 259;
  }
  else
  {
    v10 = v98((int)a2, BugCheckParameter2, BugCheckParameter3, v7, v128, v126, ActivityId);
  }
  v102 = a2[8];
  if ( !*(_QWORD *)(v102 + 40) )
    goto LABEL_115;
  v62 = v121;
  v20 = *(_QWORD *)(v102 + 40)
      + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32));
  *(_DWORD *)v20 = 1013084757;
  *(_QWORD *)(v20 + 8) = v10;
  *(_QWORD *)(v20 + 16) = v121;
  *(_QWORD *)(v20 + 24) = 0LL;
LABEL_116:
  if ( v10 == 259 )
  {
    v63 = a2[8];
    if ( *(_QWORD *)(v63 + 40) )
    {
      v64 = *(_QWORD *)(v63 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
      *(_DWORD *)v64 = 1112692048;
      *(_QWORD *)(v64 + 8) = BugCheckParameter3;
      *(_QWORD *)(v64 + 16) = BugCheckParameter2;
      *(_QWORD *)(v64 + 24) = v62;
    }
    goto LABEL_223;
  }
LABEL_192:
  if ( (*(_DWORD *)(BugCheckParameter3 + 16) & 0x20) != 0 )
  {
    v105 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 64));
    v106 = *(_QWORD *)(v105 + 440);
    SpinLock = *(PKSPIN_LOCK *)(v105 + 880);
    if ( SpinLock )
    {
      v107 = *(_QWORD *)(USBPORT_EndpointFromHandle(v106) + 696);
      if ( v107 && *(PKSPIN_LOCK *)(v107 + 56) == SpinLock )
      {
        *(_DWORD *)(v107 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v105 + 880));
        *(_QWORD *)(v105 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v105 + 69) )
    {
      if ( !*(_DWORD *)(v126 + 448) || *(_DWORD *)(v126 + 444) == 1 )
      {
        v108 = *(_DWORD *)(v105 + 196);
        if ( v108 )
          memmove(*(void **)(v105 + 96), *(const void **)(v105 + 72), v108);
      }
      IoFreeMdl(*(PMDL *)(v105 + 80));
      ExFreePoolWithTag(*(PVOID *)(v105 + 72), 0);
      *(_QWORD *)(v105 + 384) = *(_QWORD *)(v105 + 88);
      *(_QWORD *)(v105 + 80) = 0LL;
      *(_QWORD *)(v105 + 96) = 0LL;
      *(_QWORD *)(v105 + 88) = 0LL;
      *(_BYTE *)(v105 + 69) = 0;
    }
    if ( *((_BYTE *)v132 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v105, v126);
    v109 = *(_QWORD *)(USBPORT_EndpointFromHandle(v106) + 696);
    if ( v109 && *(_QWORD *)(v109 + 32) == v105 )
    {
      *(_DWORD *)(v109 + 24) = 0;
      v105 = 0LL;
    }
    USBPORT_DereferenceEndpoint(a2, v106);
    if ( v105 )
      UsbFreeToLookaside(v105);
  }
  if ( v8 && (*(_DWORD *)(v8 + 16) & 2) != 0 )
  {
    v20 = *(_QWORD *)(v126 + 696);
    if ( v20 && *(_QWORD *)(v20 + 8) == *(_QWORD *)(v8 + 48) )
      *(_DWORD *)(v20 + 4) = 0;
    else
      IoFreeMdl(*(PMDL *)(v8 + 48));
    *(_QWORD *)(v8 + 48) = 0LL;
  }
  if ( v7 )
  {
    USBPORT_AssertSig(v7);
    LOBYTE(BugCheckParameter4) = 1;
    USBPORT_DereferenceDeviceHandle(a2, v7, BugCheckParameter3, 1415737941LL, BugCheckParameter4);
  }
  v110 = a2[8];
  if ( *(_QWORD *)(v110 + 40) )
  {
    v20 = *(_QWORD *)(v110 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v110 + 24)) & *(_DWORD *)(v110 + 32));
    *(_QWORD *)(v20 + 8) = v10;
    *(_QWORD *)(v20 + 16) = v121;
    *(_DWORD *)v20 = 1920099669;
    *(_QWORD *)(v20 + 24) = BugCheckParameter2;
  }
  USBPORT_Core_IoCompleteIrp(v20, (_IRP *)BugCheckParameter2, v135, v10, 0LL);
LABEL_223:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v137 = USBPort_GetTimeStampInMicroSeconds();
    v138 = v137 - TimeStampInMicroSeconds;
    v112 = 0x7FFFLL;
    v113 = L"PROCESS_URB";
    do
    {
      if ( !*v113 )
        break;
      ++v113;
      --v112;
    }
    while ( v112 );
    if ( v112 )
      v114 = 0x7FFF - v112;
    else
      v114 = 0;
    if ( v112 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)a2,
        (unsigned int)&TimeStampInMicroSeconds,
        v111,
        (unsigned int)L"PROCESS_URB",
        (unsigned __int16)(2 * v114));
  }
  return (unsigned int)v10;
}
