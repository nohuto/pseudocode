/*
 * XREFs of USBPORT_ProcessURB @ 0x1C0015C30
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015720 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000DC7C (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C001436C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_LockBufferPagesInUrbForDMA @ 0x1C00165F0 (USBPORT_LockBufferPagesInUrbForDMA.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C00166D0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00390C4 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C00393B0 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_SetMiniDumpData @ 0x1C00399F0 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003E290 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003E8EC (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003EBA4 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C0043F7C (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v5; // rbx
  ULONG_PTR v8; // rsi
  _DWORD *v9; // rax
  _BYTE *v10; // r8
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // r15
  __int64 v15; // rcx
  ULONG_PTR v16; // rsi
  __int16 v17; // ax
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rdi
  __int64 v20; // rcx
  ULONG_PTR v21; // r15
  KSPIN_LOCK *v22; // r13
  KIRQL v23; // al
  __int64 v24; // r8
  __int64 v25; // rdx
  _QWORD **v26; // rdi
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  ULONG_PTR v36; // rcx
  int v37; // r13d
  bool v38; // zf
  __int64 v39; // r8
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  ULONG_PTR v43; // rax
  ULONG_PTR v44; // r11
  __int64 v45; // rcx
  char v46; // di
  unsigned int v47; // eax
  ULONG_PTR v48; // rcx
  ULONG_PTR v49; // rdi
  int v50; // eax
  __int64 v51; // r13
  ULONG_PTR v52; // rdi
  ULONG_PTR v53; // r15
  ULONG_PTR v54; // rsi
  KIRQL v55; // r10
  __int64 v56; // r8
  __int64 v57; // rdx
  _QWORD *v58; // r9
  _QWORD *v59; // rdx
  ULONG_PTR v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdi
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  unsigned __int64 v69; // r15
  __int64 v71; // r8
  ULONG_PTR BugCheckParameter4; // rdi
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  ULONG v76; // edx
  unsigned int v77; // eax
  _BYTE *v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // r11
  __int64 v86; // r11
  int v87; // eax
  __int64 v88; // r11
  __int64 v89; // r11
  __int64 v90; // r11
  __int64 v91; // r11
  __int64 v92; // r11
  __int64 v93; // r11
  PMDL Mdl; // rax
  __int64 v95; // rcx
  __int64 v96; // r10
  __int64 v97; // rdx
  __int64 v98; // r9
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // rcx
  int v102; // eax
  __int64 v103; // r8
  __int64 v104; // r9
  __int64 v105; // rdx
  ULONG_PTR v107; // rdi
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  ULONG_PTR v111; // r11
  unsigned __int64 v112; // rdi
  ULONG_PTR v113; // rsi
  __int64 v114; // rcx
  unsigned int v115; // eax
  __int64 v116; // rcx
  int v117; // eax
  int v118; // r8d
  const wchar_t *v119; // rdx
  const wchar_t *v120; // r9
  __int64 v121; // rcx
  __int16 v122; // ax
  unsigned __int16 v123; // ax
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v125; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v127; // [rsp+78h] [rbp-88h]
  int v128; // [rsp+7Ch] [rbp-84h]
  _BYTE *v129; // [rsp+80h] [rbp-80h]
  KIRQL v130; // [rsp+88h] [rbp-78h]
  ULONG_PTR v131; // [rsp+90h] [rbp-70h]
  __int64 v132; // [rsp+A0h] [rbp-60h]
  __int64 v133; // [rsp+A8h] [rbp-58h]
  __int64 v134; // [rsp+B0h] [rbp-50h]
  _DWORD *v135; // [rsp+B8h] [rbp-48h]
  __int64 v136; // [rsp+C0h] [rbp-40h]
  __int64 v137; // [rsp+C8h] [rbp-38h]
  __int64 v138; // [rsp+D0h] [rbp-30h]
  __int64 TimeStampInMicroSeconds; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v140; // [rsp+E8h] [rbp-18h]
  __int64 v141; // [rsp+F0h] [rbp-10h]
  _BYTE v142[16]; // [rsp+F8h] [rbp-8h] BYREF

  v137 = a5;
  v5 = 0LL;
  BugCheckParameter2 = a3;
  BugCheckParameter3 = a4;
  v8 = 0LL;
  v131 = 0LL;
  v133 = 0LL;
  v125 = 0LL;
  LOBYTE(v128) = 0;
  TimeStampInMicroSeconds = 0LL;
  v140 = 0LL;
  v141 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v140 = 0LL;
    v141 = 0LL;
  }
  v9 = (_DWORD *)a2[8];
  v135 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(BugCheckParameter2, v142) >= 0 )
    v10 = v142;
  else
    v10 = 0LL;
  v11 = BugCheckParameter3;
  v129 = v10;
  if ( *(_WORD *)BugCheckParameter3 < 0x18u )
  {
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v10,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v11 = BugCheckParameter3;
  }
  *(_DWORD *)(v11 + 4) = 0;
  v12 = BugCheckParameter3;
  v13 = a2[8];
  v14 = *(_WORD *)(BugCheckParameter3 + 2);
  v127 = v14;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    v136 = v14;
    *(_DWORD *)v15 = 1112692080;
    *(_QWORD *)(v15 + 8) = BugCheckParameter3;
    *(_QWORD *)(v15 + 16) = BugCheckParameter2;
    *(_QWORD *)(v15 + 24) = v14;
    v12 = BugCheckParameter3;
  }
  else
  {
    v136 = v14;
  }
  *(_DWORD *)(v12 + 16) = 0;
  if ( v14 > 0x34u )
  {
    v37 = USBPORT_SetUSBDError(BugCheckParameter3, -2147483136);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v80,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v44 = 0LL;
    goto LABEL_86;
  }
  v16 = BugCheckParameter3;
  v132 = v14;
  v134 = 24LL * v14;
  v17 = *(_WORD *)((char *)&UrbDispatchTable + v134 + 8);
  if ( v17 && v17 != *(_WORD *)BugCheckParameter3 )
  {
    v37 = USBPORT_SetUSBDError(BugCheckParameter3, -2147482880);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v81,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v44 = 0LL;
    v8 = 0LL;
    goto LABEL_86;
  }
  v5 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( !v5 )
  {
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v18 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter3 + 8) = *(_QWORD *)(v18 + 1024);
    v16 = BugCheckParameter3;
    v5 = *(_QWORD *)(BugCheckParameter3 + 8);
  }
  v19 = a2[8];
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1215718756;
    *(_QWORD *)(v20 + 8) = v5;
    *(_QWORD *)(v20 + 16) = BugCheckParameter3;
    *(_QWORD *)(v20 + 24) = 0LL;
    v19 = a2[8];
    v16 = BugCheckParameter3;
  }
  v21 = 0LL;
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  v22 = (KSPIN_LOCK *)(v19 + 4672);
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4672));
  v24 = a2[8];
  v130 = v23;
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1046768758;
    *(_QWORD *)(v25 + 8) = v5;
    *(_QWORD *)(v25 + 16) = 4LL;
    *(_QWORD *)(v25 + 24) = v16;
  }
  v26 = (_QWORD **)(v19 + 4640);
  v27 = *v26;
  if ( *v26 != v26 )
  {
    while ( v5 )
    {
      v28 = v27 - 20;
      v27 = (_QWORD *)*v27;
      if ( v28 == (_QWORD *)v5 )
      {
        v21 = v5;
        if ( (*(_DWORD *)(v5 + 20) & 4) != 0 )
        {
          if ( v16 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
            PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[3] = 0LL;
              PoolWithTag[4] = 0LL;
              PoolWithTag[5] = 0LL;
              PoolWithTag[6] = 0LL;
              PoolWithTag[1] = v5;
              *(_DWORD *)PoolWithTag = 1383490884;
              PoolWithTag[2] = v16;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              *((_BYTE *)PoolWithTag + 48) = 1;
              v30 = PoolWithTag + 4;
              v31 = *(_QWORD **)(v5 + 224);
              if ( *v31 != v5 + 216 )
                __fastfail(3u);
              *v30 = v5 + 216;
              v30[1] = v31;
              *v31 = v30;
              *(_QWORD *)(v5 + 224) = v30;
            }
            else
            {
              ++*(_DWORD *)(v5 + 232);
            }
          }
        }
        else
        {
          v21 = 0LL;
        }
        break;
      }
      if ( v27 == v26 )
        break;
    }
  }
  KeReleaseSpinLock(v22, v130);
  if ( !v21 )
  {
    v82 = a2[8];
    if ( *(_QWORD *)(v82 + 40) )
    {
      v83 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      v69 = 0LL;
      *(_DWORD *)v83 = 560229494;
      *(_QWORD *)(v83 + 8) = v5;
      *(_QWORD *)(v83 + 16) = 0LL;
      *(_QWORD *)(v83 + 24) = 0LL;
      v82 = a2[8];
    }
    else
    {
      v69 = 0LL;
    }
    if ( *(_QWORD *)(v82 + 40) )
    {
      v84 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v84 = 1112692001;
      *(_QWORD *)(v84 + 8) = BugCheckParameter3;
      *(_QWORD *)(v84 + 16) = BugCheckParameter2;
      *(_QWORD *)(v84 + 24) = v132;
    }
    USBPORT_SetUSBDError(BugCheckParameter3, -1073713152);
    v37 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      v129,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v8 = v131;
    v5 = 0LL;
    v44 = v131;
    goto LABEL_126;
  }
  if ( (v135[333] & 4) == 0 && (v135[419] & 0x40) == 0 )
  {
    v32 = a2[8];
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 1112692068;
      *(_QWORD *)(v33 + 8) = BugCheckParameter3;
      *(_QWORD *)(v33 + 16) = BugCheckParameter2;
      *(_QWORD *)(v33 + 24) = v132;
    }
    v34 = v134;
    v35 = *(_DWORD *)((char *)&UrbDispatchTable + v134 + 16);
    if ( (v35 & 1) != 0 )
    {
      v8 = BugCheckParameter3;
      v36 = v5 + 80;
      v131 = BugCheckParameter3;
      if ( (v35 & 4) != 0 )
      {
        *(_QWORD *)(BugCheckParameter3 + 24) = v36;
        _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
      }
      v14 = v127;
      if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v127 == 50 || v127 == 8) )
        *(_QWORD *)(v8 + 24) = v36;
      if ( v14 != 50 && *(_QWORD *)(v8 + 56) )
      {
        v37 = USBPORT_SetUSBDError(v8, -2147482880);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK,
          v129,
          &BugCheckParameter2);
        goto LABEL_85;
      }
      v37 = 0;
      *(_QWORD *)(v8 + 64) = 0LL;
      if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v34 + 16) & 8) != 0 )
      {
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_QWORD *)(v8 + 48) = 0LL;
        *(_DWORD *)(v8 + 36) = 0;
      }
      v38 = *(_DWORD *)v5 == 1215718724;
      v39 = *(_QWORD *)(v8 + 24);
      v133 = v39;
      if ( !v38 )
        KeBugCheckEx(0xFEu, 6uLL, v5, 0x48766544uLL, 0LL);
      v40 = (_QWORD *)(v5 + 176);
      v41 = (_QWORD *)(v5 + 176);
      if ( *(_QWORD *)(v5 + 176) != v5 + 176 )
        v41 = *(_QWORD **)(v5 + 176);
      if ( v41 == v40 )
      {
LABEL_191:
        v37 = USBPORT_SetUSBDError(v8, -2147482112);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
          v129,
          &BugCheckParameter2);
        goto LABEL_85;
      }
      while ( 1 )
      {
        v42 = v41 - 4;
        v41 = (_QWORD *)*v41;
        if ( v42 == (_QWORD *)v39 )
          break;
        if ( v41 == v40 )
          goto LABEL_191;
      }
      if ( (*(_DWORD *)(v39 + 12) & 2) != 0 )
      {
        v37 = USBPORT_SetUSBDError(v8, -2147482880);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
          v129,
          &BugCheckParameter2);
        goto LABEL_85;
      }
      v43 = *(_QWORD *)(v39 + 24);
      if ( *(_DWORD *)(v43 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v43, 0x66725045uLL, 0LL);
      v44 = *(_QWORD *)(v43 + 24);
      v125 = v44;
      if ( *(_DWORD *)(v44 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v44, 0x50456368uLL, 0LL);
      v45 = v14;
      if ( v14 == 50 || (v45 = (unsigned int)v14 - 8, v14 == 8) )
      {
        if ( *(_DWORD *)(v44 + 444) != 1 )
        {
          v37 = USBPORT_SetUSBDError(v8, -2147482112);
          USBPORT_EtwWriteHcDeviceEndpointData3(
            a2,
            v5,
            v89,
            &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
            v129,
            &BugCheckParameter2);
          v44 = v125;
        }
        if ( (*(_DWORD *)(v5 + 152) & 0x80u) == 0
          || (v45 = *(unsigned __int8 *)(v8 + 128), (v45 & 3) != 0)
          || (v45 & 0x60) != 0x40 )
        {
          v46 = v128;
        }
        else
        {
          v46 = v128;
          if ( (v45 & 0x80u) != 0LL
            && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v5 + 528)
            && !*(_WORD *)(v8 + 130)
            && *(_WORD *)(v8 + 132) == 7 )
          {
            v46 = 1;
          }
        }
        if ( *(_DWORD *)(v8 + 36) > 0x10000u )
        {
          v37 = USBPORT_SetUSBDError(v8, -2147482880);
          USBPORT_EtwWriteHcDeviceEndpointData3(
            a2,
            v5,
            v90,
            &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
            v129,
            &BugCheckParameter2);
          v44 = v125;
        }
LABEL_58:
        if ( v37 < 0 )
          goto LABEL_86;
        goto LABEL_59;
      }
      if ( v14 == 9 )
      {
        v77 = *(_DWORD *)(v44 + 444);
        v45 = v77;
        if ( v77 == 3 || v77 == 2 )
        {
          v78 = v129;
        }
        else
        {
          v87 = USBPORT_SetUSBDError(v8, -2147482112);
          v78 = v129;
          v37 = v87;
          USBPORT_EtwWriteHcDeviceEndpointData3(
            a2,
            v5,
            v88,
            &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
            v129,
            &BugCheckParameter2);
          v44 = v125;
          v45 = *(unsigned int *)(v125 + 444);
        }
        if ( (_DWORD)v45 == 2 )
        {
          if ( *(_DWORD *)(v8 + 36) <= 0x400000u )
            goto LABEL_116;
        }
        else if ( (_DWORD)v45 != 3 || *(_DWORD *)(v8 + 36) <= 0x400000u )
        {
          goto LABEL_116;
        }
        v37 = USBPORT_SetUSBDError(v8, -2147482880);
        USBPORT_EtwWriteHcDeviceEndpointData3(
          a2,
          v5,
          v86,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH,
          v78,
          &BugCheckParameter2);
      }
      else
      {
        if ( v14 != 10 || !*(_DWORD *)(v44 + 444) )
        {
          v46 = v128;
LABEL_59:
          v47 = *(_DWORD *)(v8 + 36);
          if ( v47 )
          {
            if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
            {
              v37 = USBPORT_SetUSBDError(v8, -2147482880);
              USBPORT_EtwWriteHcDeviceEndpointData3(
                a2,
                v5,
                v91,
                &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
                v129,
                &BugCheckParameter2);
              goto LABEL_85;
            }
          }
          else if ( *(_QWORD *)(v8 + 48) )
          {
            v37 = USBPORT_SetUSBDError(v8, -2147482880);
            USBPORT_EtwWriteHcDeviceEndpointData3(
              a2,
              v5,
              v92,
              &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
              v129,
              &BugCheckParameter2);
LABEL_85:
            v44 = v125;
            goto LABEL_86;
          }
          if ( *(_DWORD *)(v44 + 444) == 1 && (v46 == 1 && v47 > 0x10000 || v47 > *(_DWORD *)(v44 + 476)) )
          {
            v37 = USBPORT_SetUSBDError(v8, -2147482880);
            USBPORT_EtwWriteHcDeviceEndpointData3(
              a2,
              v5,
              v93,
              &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
              v129,
              &BugCheckParameter2);
            goto LABEL_85;
          }
          v48 = BugCheckParameter3;
          *(_DWORD *)(BugCheckParameter3 + 16) &= ~2u;
          *(_DWORD *)(v48 + 16) &= ~0x80u;
          if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v48 + 48) && *(_QWORD *)(v48 + 40) && *(_DWORD *)(v48 + 36) )
            USBPORT_LockBufferPagesInUrbForDMA();
          if ( *(_QWORD *)(v8 + 48) || (v76 = *(_DWORD *)(v8 + 36)) == 0 )
          {
            v49 = v125;
          }
          else
          {
            Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v76, 0, 0, 0LL);
            v49 = v125;
            *(_QWORD *)(v8 + 48) = Mdl;
            if ( !Mdl )
            {
              if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0
                && (v95 = *(_QWORD *)(v49 + 696)) != 0
                && *(_DWORD *)(v8 + 36) <= *(_DWORD *)v95
                && !_InterlockedCompareExchange((volatile signed __int32 *)(v95 + 4), 1, 0) )
              {
                *(_QWORD *)(*(_QWORD *)(v49 + 696) + 16LL) = KeGetCurrentThread();
                v96 = *(_QWORD *)(*(_QWORD *)(v49 + 696) + 8LL);
              }
              else
              {
                v96 = 0LL;
              }
              *(_QWORD *)(v8 + 48) = v96;
              if ( !v96 )
                goto LABEL_184;
              v97 = *(_QWORD *)(v8 + 40);
              v98 = *(unsigned int *)(v8 + 36);
              *(_QWORD *)v96 = 0LL;
              *(_WORD *)(v96 + 10) = 0;
              *(_DWORD *)(v96 + 40) = v98;
              *(_QWORD *)(v96 + 32) = v97 & 0xFFFFFFFFFFFFF000uLL;
              *(_DWORD *)(v96 + 44) = v97 & 0xFFF;
              *(_WORD *)(v96 + 8) = 8 * ((((unsigned __int64)(v97 & 0xFFF) + v98 + 4095) >> 12) + 6);
              if ( !*(_QWORD *)(v8 + 48) )
              {
LABEL_184:
                v99 = USBPORT_SetUSBDError(v8, -1073737728);
                v100 = a2[8];
                v37 = v99;
                if ( *(_QWORD *)(v100 + 40) )
                {
                  v101 = *(_QWORD *)(v100 + 40)
                       + 32LL
                       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v100 + 24)) & *(_DWORD *)(v100 + 32));
                  *(_DWORD *)v101 = 1061311061;
                  *(_QWORD *)(v101 + 8) = BugCheckParameter3;
                  *(_QWORD *)(v101 + 16) = BugCheckParameter2;
                  *(_QWORD *)(v101 + 24) = v14;
                }
                USBPORT_EtwWriteHcDeviceEndpointData3(
                  a2,
                  v5,
                  v49,
                  &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
                  v129,
                  &BugCheckParameter2);
                goto LABEL_85;
              }
            }
            _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
            MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
          }
          v50 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v8, v5, BugCheckParameter2, 0LL, 0, 0LL, 0LL);
          if ( v50 < 0 )
          {
            v102 = USBPORT_SetUSBDError(v8, v50);
            v104 = a2[8];
            v37 = v102;
            if ( *(_QWORD *)(v104 + 40) )
            {
              v105 = *(_QWORD *)(v104 + 40)
                   + 32LL
                   * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v104 + 24)) & *(_DWORD *)(v104 + 32));
              *(_DWORD *)v105 = 557994581;
              *(_QWORD *)(v105 + 8) = BugCheckParameter3;
              *(_QWORD *)(v105 + 16) = v103;
              *(_QWORD *)(v105 + 24) = v102;
            }
            USBPORT_EtwWriteHcDeviceEndpointData3(
              a2,
              v5,
              v49,
              &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE,
              v129,
              &BugCheckParameter2);
            goto LABEL_85;
          }
          goto LABEL_72;
        }
        v37 = USBPORT_SetUSBDError(v8, -2147482112);
        USBPORT_EtwWriteHcDeviceEndpointData3(
          a2,
          v5,
          v85,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT,
          v129,
          &BugCheckParameter2);
      }
      v44 = v125;
LABEL_116:
      v46 = v128;
      goto LABEL_58;
    }
    if ( (v35 & 0x40) == 0 )
    {
LABEL_72:
      v51 = v133;
LABEL_73:
      v52 = a2[8];
      v53 = BugCheckParameter3;
      v54 = BugCheckParameter2;
      if ( *(_DWORD *)v52 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v52, 0x4F444648uLL, 0LL);
      v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v52 + 4608));
      *(_DWORD *)(v52 + 4616) = 1;
      v56 = a2[8];
      if ( *(_QWORD *)(v56 + 40) )
      {
        v57 = *(_QWORD *)(v56 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
        *(_DWORD *)v57 = 811951682;
        *(_QWORD *)(v57 + 8) = 0LL;
        *(_QWORD *)(v57 + 16) = v53;
        *(_QWORD *)(v57 + 24) = v54;
      }
      v58 = (_QWORD *)(v52 + 4432);
      v59 = *(_QWORD **)(v52 + 4432);
      if ( v59 != (_QWORD *)(v52 + 4432) )
      {
        do
        {
          v71 = a2[8];
          BugCheckParameter4 = (ULONG_PTR)(v59 - 2);
          if ( *(_QWORD *)(v71 + 40) )
          {
            v73 = *(_QWORD *)(v71 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v71 + 24)) & *(_DWORD *)(v71 + 32));
            *(_DWORD *)v73 = 845506114;
            *(_QWORD *)(v73 + 8) = v59;
            *(_QWORD *)(v73 + 16) = *(_QWORD *)(BugCheckParameter4 + 208);
            *(_QWORD *)(v73 + 24) = BugCheckParameter4;
          }
          if ( *(_DWORD *)(BugCheckParameter4 + 48) != 1131967060 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v59 - 2), 0x43787254uLL, 0LL);
          v74 = *(_QWORD *)(BugCheckParameter4 + 208);
          if ( v74 && v74 == v54 )
          {
            USBPORT_SetMiniDumpData(a2);
            KeBugCheckEx(0xFEu, 4uLL, v54, v53, BugCheckParameter4);
          }
          v75 = *(_QWORD *)(BugCheckParameter4 + 232);
          if ( v75 && v75 == v53 )
          {
            USBPORT_SetMiniDumpData(a2);
            KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(BugCheckParameter4 + 208), v54, v53);
          }
          v59 = (_QWORD *)*v59;
        }
        while ( v59 != v58 );
      }
      v60 = a2[8];
      if ( *(_QWORD *)(v60 + 40) )
      {
        v61 = *(_QWORD *)(v60 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
        *(_DWORD *)v61 = 879060578;
        *(_QWORD *)(v61 + 8) = 0LL;
        *(_QWORD *)(v61 + 16) = v54;
        *(_QWORD *)(v61 + 24) = 0LL;
        v60 = a2[8];
      }
      if ( *(_DWORD *)v60 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v60, 0x4F444648uLL, 0LL);
      *(_DWORD *)(v60 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v60 + 4608), v55);
      v62 = a2[8];
      v63 = v132;
      if ( *(_QWORD *)(v62 + 40) )
      {
        v64 = *(_QWORD *)(v62 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
        *(_DWORD *)v64 = 1046639189;
        *(_QWORD *)(v64 + 8) = 0LL;
        *(_QWORD *)(v64 + 16) = v63;
        *(_QWORD *)(v64 + 24) = BugCheckParameter2;
      }
      v65 = (*(__int64 (__fastcall **)(_QWORD *, ULONG_PTR, ULONG_PTR, ULONG_PTR, __int64, ULONG_PTR, _BYTE *))((char *)&UrbDispatchTable + v134))(
              a2,
              BugCheckParameter2,
              BugCheckParameter3,
              v5,
              v51,
              v125,
              v129);
      v66 = a2[8];
      v8 = v131;
      v37 = v65;
      if ( *(_QWORD *)(v66 + 40) )
      {
        v45 = *(_QWORD *)(v66 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
        *(_DWORD *)v45 = 1013084757;
        *(_QWORD *)(v45 + 8) = v65;
        *(_QWORD *)(v45 + 16) = v63;
        *(_QWORD *)(v45 + 24) = 0LL;
      }
      v14 = v127;
      goto LABEL_85;
    }
    v51 = *(_QWORD *)(BugCheckParameter3 + 24);
    if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v5, v51) )
    {
      if ( (*(_DWORD *)(v51 + 12) & 2) != 0 )
      {
        v37 = USBPORT_SetUSBDError(BugCheckParameter3, 0);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST,
          v129,
          &BugCheckParameter2);
        v8 = v131;
        v14 = v127;
        v44 = v131;
      }
      else
      {
        v125 = USBPORT_EndpointFromHandle(*(_QWORD *)(v51 + 24));
        v107 = v125;
        USBPORT_AssertSig(v125, *(_DWORD *)(v125 + 16), 0x50456368u);
        if ( (*(_DWORD *)(v107 + 32) & 2) == 0 )
          goto LABEL_73;
        v37 = USBPORT_SetUSBDError(BugCheckParameter3, 0);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
          v129,
          &BugCheckParameter2);
        v8 = v131;
        v44 = v107;
        v14 = v127;
      }
    }
    else
    {
      v37 = USBPORT_SetUSBDError(BugCheckParameter3, -2147482112);
      USBPORT_EtwWriteHcDeviceData3(
        a2,
        v5,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
        v129,
        &BugCheckParameter2);
      v8 = v131;
      v14 = v127;
      v44 = v131;
    }
LABEL_86:
    if ( v37 == 259 )
    {
      v67 = a2[8];
      if ( *(_QWORD *)(v67 + 40) )
      {
        v68 = *(_QWORD *)(v67 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
        *(_DWORD *)v68 = 1112692048;
        *(_QWORD *)(v68 + 8) = BugCheckParameter3;
        *(_QWORD *)(v68 + 16) = BugCheckParameter2;
        *(_QWORD *)(v68 + 24) = v14;
      }
      LOWORD(v69) = 0;
      goto LABEL_90;
    }
    goto LABEL_125;
  }
  v108 = a2[8];
  if ( *(_QWORD *)(v108 + 40) )
  {
    v109 = *(_QWORD *)(v108 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v108 + 24)) & *(_DWORD *)(v108 + 32));
    *(_DWORD *)v109 = 1917998369;
    *(_QWORD *)(v109 + 8) = BugCheckParameter3;
    *(_QWORD *)(v109 + 16) = BugCheckParameter2;
    *(_QWORD *)(v109 + 24) = v132;
  }
  USBPORT_SetUSBDError(BugCheckParameter3, -1073713152);
  v37 = -1073741810;
  USBPORT_EtwWriteHcDeviceData3(
    a2,
    v5,
    &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
    v129,
    &BugCheckParameter2);
  v8 = v131;
  v44 = v131;
LABEL_125:
  v69 = 0LL;
LABEL_126:
  if ( (*(_DWORD *)(BugCheckParameter3 + 16) & 0x20) != 0 )
  {
    v110 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 64));
    v112 = v110;
    v69 = *(_QWORD *)(v110 + 880);
    v113 = *(_QWORD *)(v110 + 440);
    if ( v69 )
    {
      v114 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v110 + 440)) + 696);
      if ( v114 && *(_QWORD *)(v114 + 56) == v69 )
      {
        v111 = v125;
        v69 = 0LL;
        *(_DWORD *)(v114 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v112 + 880));
        v111 = v125;
        v69 = 0LL;
        *(_QWORD *)(v112 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v112 + 69) )
    {
      if ( !*(_DWORD *)(v111 + 448) || *(_DWORD *)(v111 + 444) == 1 )
      {
        v115 = *(_DWORD *)(v112 + 196);
        if ( v115 )
          memmove(*(void **)(v112 + 96), *(const void **)(v112 + 72), v115);
      }
      IoFreeMdl(*(PMDL *)(v112 + 80));
      ExFreePoolWithTag(*(PVOID *)(v112 + 72), 0);
      v111 = v125;
      *(_QWORD *)(v112 + 384) = *(_QWORD *)(v112 + 88);
      *(_QWORD *)(v112 + 80) = v69;
      *(_QWORD *)(v112 + 96) = v69;
      *(_QWORD *)(v112 + 88) = v69;
      *(_BYTE *)(v112 + 69) = 0;
    }
    if ( *((_BYTE *)v135 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v112, v111);
    v116 = *(_QWORD *)(USBPORT_EndpointFromHandle(v113) + 696);
    if ( v116 && *(_QWORD *)(v116 + 32) == v112 )
    {
      *(_DWORD *)(v116 + 24) = v69;
      v112 = v69;
    }
    USBPORT_DereferenceEndpoint((__int64)a2, v113);
    if ( v112 )
      UsbFreeToLookaside(v112);
    v44 = v125;
    v8 = v131;
  }
  if ( v8 )
  {
    v117 = *(_DWORD *)(v8 + 16);
    if ( (v117 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~0x80u;
      v117 = *(_DWORD *)(v8 + 16);
      v44 = v125;
    }
    if ( (v117 & 2) != 0 )
    {
      v45 = *(_QWORD *)(v44 + 696);
      if ( v45 && *(_QWORD *)(v45 + 8) == *(_QWORD *)(v8 + 48) )
        *(_DWORD *)(v45 + 4) = v69;
      else
        IoFreeMdl(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~2u;
      *(_QWORD *)(v8 + 48) = v69;
    }
  }
  if ( v5 )
  {
    USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x48766544u);
    USBPORT_DereferenceDeviceHandle((__int64)a2, (struct _KEVENT *)v5, BugCheckParameter3, 0x54627255u, 1);
  }
  v79 = a2[8];
  if ( *(_QWORD *)(v79 + 40) )
  {
    v45 = *(_QWORD *)(v79 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
    *(_QWORD *)(v45 + 8) = v37;
    *(_QWORD *)(v45 + 16) = v136;
    *(_DWORD *)v45 = 1920099669;
    *(_QWORD *)(v45 + 24) = BugCheckParameter2;
  }
  USBPORT_Core_IoCompleteIrp(v45, (_IRP *)BugCheckParameter2, v137, v37, v69);
LABEL_90:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v140 = USBPort_GetTimeStampInMicroSeconds();
    v119 = L"PROCESS_URB";
    v141 = v140 - TimeStampInMicroSeconds;
    LODWORD(v120) = 0;
    v138 = 0LL;
    v121 = 0x7FFFLL;
    do
    {
      if ( !*v119 )
        break;
      ++v119;
      --v121;
    }
    while ( v121 );
    if ( v121 )
      v122 = 0x7FFF - v121;
    else
      v122 = v69;
    if ( v121 )
    {
      v123 = 2 * v122;
      v120 = L"PROCESS_URB";
    }
    else
    {
      v123 = v138;
    }
    if ( v121 )
      USBPORT_EtwWriteCodeExecutionTime((_DWORD)a2, (unsigned int)&TimeStampInMicroSeconds, v118, (_DWORD)v120, v123);
  }
  return (unsigned int)v37;
}
