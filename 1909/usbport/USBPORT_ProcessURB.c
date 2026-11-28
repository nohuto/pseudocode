/*
 * XREFs of USBPORT_ProcessURB @ 0x1C0015A70
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BE30 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C030 (USBPORT_SetUSBDError.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D728 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D890 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_LockBufferPagesInUrbForDMA @ 0x1C0016480 (USBPORT_LockBufferPagesInUrbForDMA.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016A50 (USBPORT_Core_AllocTransferEx.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C0039038 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C0039324 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0039950 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003E228 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E6D0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003E87C (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003EB34 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F59C (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C0043F2C (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v7; // rbx
  ULONG_PTR v8; // rsi
  _DWORD *v9; // rax
  const GUID *v10; // r8
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // r9
  __int64 v16; // rcx
  ULONG_PTR v17; // rsi
  __int16 v18; // ax
  ULONG_PTR v19; // rax
  ULONG_PTR v20; // rdi
  __int64 v21; // rcx
  ULONG_PTR v22; // r15
  KSPIN_LOCK *v23; // r13
  KIRQL v24; // al
  __int64 v25; // r8
  __int64 v26; // rdx
  _QWORD **v27; // rdi
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  char *PoolWithTag; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // eax
  ULONG_PTR v37; // rcx
  bool v38; // zf
  __int64 v39; // r8
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  ULONG_PTR v43; // rax
  ULONG_PTR v44; // r11
  __int64 v45; // rcx
  int v46; // r13d
  char v47; // di
  unsigned int v48; // eax
  ULONG_PTR v49; // rcx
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
  ULONG_PTR v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  ULONG v76; // edx
  PMDL Mdl; // rax
  unsigned int v78; // eax
  const GUID *v79; // rdi
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r11
  __int64 v88; // r11
  int v89; // eax
  __int64 v90; // r11
  __int64 v91; // r11
  __int64 v92; // r11
  __int64 v93; // r11
  __int64 v94; // r11
  __int64 v95; // r11
  ULONG_PTR v96; // r8
  __int64 v97; // rcx
  __int64 v98; // r10
  __int64 v99; // rdx
  __int64 v100; // r9
  int v101; // eax
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // rcx
  int v105; // eax
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rdx
  ULONG_PTR v110; // rdi
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rax
  ULONG_PTR v114; // r11
  unsigned __int64 v115; // rdi
  ULONG_PTR v116; // rsi
  __int64 v117; // rcx
  unsigned int v118; // eax
  __int64 v119; // rcx
  int v120; // eax
  int v121; // r8d
  const wchar_t *v122; // rdx
  const wchar_t *v123; // r9
  __int64 v124; // rcx
  __int16 v125; // ax
  unsigned __int16 v126; // ax
  __int64 v127; // [rsp+30h] [rbp-D0h]
  __int64 v128; // [rsp+30h] [rbp-D0h]
  __int64 v129; // [rsp+40h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v131; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v133; // [rsp+78h] [rbp-88h]
  int v134; // [rsp+7Ch] [rbp-84h]
  const GUID *v135; // [rsp+80h] [rbp-80h]
  KIRQL v136; // [rsp+88h] [rbp-78h]
  ULONG_PTR v137; // [rsp+90h] [rbp-70h]
  int v138; // [rsp+98h] [rbp-68h]
  __int64 v139; // [rsp+A0h] [rbp-60h]
  __int64 v140; // [rsp+A8h] [rbp-58h]
  __int64 v141; // [rsp+B0h] [rbp-50h]
  _DWORD *v142; // [rsp+B8h] [rbp-48h]
  __int64 v143; // [rsp+C0h] [rbp-40h]
  __int64 v144; // [rsp+C8h] [rbp-38h]
  __int64 v145; // [rsp+D0h] [rbp-30h]
  __int64 TimeStampInMicroSeconds; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v147; // [rsp+E8h] [rbp-18h]
  __int64 v148; // [rsp+F0h] [rbp-10h]
  _QWORD v149[2]; // [rsp+F8h] [rbp-8h] BYREF

  v144 = a5;
  BugCheckParameter2 = a3;
  v149[0] = 0LL;
  v149[1] = 0LL;
  v7 = 0LL;
  LOBYTE(v134) = 0;
  v8 = 0LL;
  BugCheckParameter3 = a4;
  v137 = 0LL;
  v140 = 0LL;
  v131 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v9 = (_DWORD *)a2[8];
  v142 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  v138 = 0;
  if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(BugCheckParameter2, v149) >= 0 )
    v10 = (const GUID *)v149;
  else
    v10 = 0LL;
  v11 = BugCheckParameter3;
  v135 = v10;
  if ( *(_WORD *)BugCheckParameter3 < 0x18u )
  {
    LODWORD(v129) = 24;
    LODWORD(v127) = 8;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v10,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v11 = BugCheckParameter3;
  }
  *(_DWORD *)(v11 + 4) = 0;
  v12 = BugCheckParameter3;
  v13 = a2[8];
  v15 = *(unsigned __int16 *)(BugCheckParameter3 + 2);
  v133 = *(_WORD *)(BugCheckParameter3 + 2);
  v14 = v133;
  v143 = v133;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v16 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v16 = 1112692080;
    *(_QWORD *)(v16 + 8) = BugCheckParameter3;
    *(_QWORD *)(v16 + 16) = BugCheckParameter2;
    *(_QWORD *)(v16 + 24) = v14;
    v12 = BugCheckParameter3;
  }
  else
  {
    v143 = v15;
  }
  *(_DWORD *)(v12 + 16) = 0;
  if ( (unsigned __int16)v14 > 0x34u )
  {
    v46 = USBPORT_SetUSBDError(BugCheckParameter3, -2147483136);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v81,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v44 = 0LL;
    goto LABEL_85;
  }
  v17 = BugCheckParameter3;
  v139 = (unsigned __int16)v14;
  v141 = 24LL * (unsigned __int16)v14;
  v18 = *(_WORD *)((char *)&UrbDispatchTable + v141 + 8);
  if ( v18 && v18 != *(_WORD *)BugCheckParameter3 )
  {
    v46 = USBPORT_SetUSBDError(BugCheckParameter3, -2147482880);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v82,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v44 = 0LL;
    v8 = 0LL;
    goto LABEL_85;
  }
  v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( !v7 )
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v19 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter3 + 8) = *(_QWORD *)(v19 + 1024);
    v17 = BugCheckParameter3;
    v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  }
  v20 = a2[8];
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v21 = 1215718756;
    *(_QWORD *)(v21 + 8) = v7;
    *(_QWORD *)(v21 + 16) = BugCheckParameter3;
    *(_QWORD *)(v21 + 24) = 0LL;
    v20 = a2[8];
    v17 = BugCheckParameter3;
  }
  v22 = 0LL;
  if ( *(_DWORD *)v20 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F444648uLL, 0LL);
  v23 = (KSPIN_LOCK *)(v20 + 4672);
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 4672));
  v25 = a2[8];
  v136 = v24;
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1046768758;
    *(_QWORD *)(v26 + 8) = v7;
    *(_QWORD *)(v26 + 16) = 4LL;
    *(_QWORD *)(v26 + 24) = v17;
  }
  v27 = (_QWORD **)(v20 + 4640);
  v28 = *v27;
  if ( *v27 != v27 )
  {
    while ( v7 )
    {
      v29 = v28 - 20;
      v28 = (_QWORD *)*v28;
      if ( v29 == (_QWORD *)v7 )
      {
        v22 = v7;
        if ( (*(_DWORD *)(v7 + 20) & 4) != 0 )
        {
          if ( v17 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
            PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *((_QWORD *)PoolWithTag + 3) = 0LL;
              *((_QWORD *)PoolWithTag + 4) = 0LL;
              *((_QWORD *)PoolWithTag + 5) = 0LL;
              *(_DWORD *)(PoolWithTag + 49) = 0;
              *(_WORD *)(PoolWithTag + 53) = 0;
              PoolWithTag[55] = 0;
              *((_QWORD *)PoolWithTag + 1) = v7;
              *(_DWORD *)PoolWithTag = 1383490884;
              *((_QWORD *)PoolWithTag + 2) = v17;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              PoolWithTag[48] = 1;
              v31 = PoolWithTag + 32;
              v32 = *(_QWORD **)(v7 + 224);
              if ( *v32 != v7 + 216 )
                __fastfail(3u);
              *v31 = v7 + 216;
              v31[1] = v32;
              *v32 = v31;
              *(_QWORD *)(v7 + 224) = v31;
            }
            else
            {
              ++*(_DWORD *)(v7 + 232);
            }
          }
        }
        else
        {
          v22 = 0LL;
        }
        break;
      }
      if ( v28 == v27 )
        break;
    }
  }
  KeReleaseSpinLock(v23, v136);
  if ( !v22 )
  {
    v83 = a2[8];
    if ( *(_QWORD *)(v83 + 40) )
    {
      v84 = *(_QWORD *)(v83 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
      *(_DWORD *)v84 = 560229494;
      *(_QWORD *)(v84 + 8) = v7;
      *(_QWORD *)(v84 + 16) = 0LL;
      *(_QWORD *)(v84 + 24) = 0LL;
      v85 = a2[8];
      if ( *(_QWORD *)(v85 + 40) )
      {
        v86 = *(_QWORD *)(v85 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
        *(_DWORD *)v86 = 1112692001;
        *(_QWORD *)(v86 + 8) = BugCheckParameter3;
        *(_QWORD *)(v86 + 16) = BugCheckParameter2;
        *(_QWORD *)(v86 + 24) = v139;
      }
    }
    USBPORT_SetUSBDError(BugCheckParameter3, -1073713152);
    v46 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      v135,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v7 = 0LL;
    goto LABEL_205;
  }
  if ( (v142[333] & 4) != 0 || (v142[419] & 0x40) != 0 )
  {
    v111 = a2[8];
    if ( *(_QWORD *)(v111 + 40) )
    {
      v112 = *(_QWORD *)(v111 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v111 + 24)) & *(_DWORD *)(v111 + 32));
      *(_DWORD *)v112 = 1917998369;
      *(_QWORD *)(v112 + 8) = BugCheckParameter3;
      *(_QWORD *)(v112 + 16) = BugCheckParameter2;
      *(_QWORD *)(v112 + 24) = v139;
    }
    USBPORT_SetUSBDError(BugCheckParameter3, -1073713152);
    v46 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
      v135,
      &BugCheckParameter2);
LABEL_205:
    v8 = v137;
    v44 = v137;
    goto LABEL_125;
  }
  v33 = a2[8];
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v34 = 1112692068;
    *(_QWORD *)(v34 + 8) = BugCheckParameter3;
    *(_QWORD *)(v34 + 16) = BugCheckParameter2;
    *(_QWORD *)(v34 + 24) = v139;
  }
  v35 = v141;
  v36 = *(_DWORD *)((char *)&UrbDispatchTable + v141 + 16);
  if ( (v36 & 1) != 0 )
  {
    v8 = BugCheckParameter3;
    v37 = v7 + 80;
    v137 = BugCheckParameter3;
    if ( (v36 & 4) != 0 )
    {
      *(_QWORD *)(BugCheckParameter3 + 24) = v37;
      _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
    }
    LOWORD(v14) = v133;
    if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v133 == 50 || v133 == 8) )
      *(_QWORD *)(v8 + 24) = v37;
    if ( (_WORD)v14 != 50 && *(_QWORD *)(v8 + 56) )
    {
      v46 = USBPORT_SetUSBDError(v8, -2147482880);
      USBPORT_EtwWriteHcDeviceData3(a2, v7, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK, v135, &BugCheckParameter2);
      goto LABEL_84;
    }
    *(_QWORD *)(v8 + 64) = 0LL;
    if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v35 + 16) & 8) != 0 )
    {
      *(_QWORD *)(v8 + 40) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_DWORD *)(v8 + 36) = 0;
    }
    v38 = *(_DWORD *)v7 == 1215718724;
    v39 = *(_QWORD *)(v8 + 24);
    v140 = v39;
    if ( !v38 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x48766544uLL, 0LL);
    v40 = (_QWORD *)(v7 + 176);
    v41 = (_QWORD *)(v7 + 176);
    if ( *(_QWORD *)(v7 + 176) != v7 + 176 )
      v41 = *(_QWORD **)(v7 + 176);
    if ( v41 == v40 )
    {
LABEL_189:
      v46 = USBPORT_SetUSBDError(v8, -2147482112);
      USBPORT_EtwWriteHcDeviceData3(
        a2,
        v7,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
        v135,
        &BugCheckParameter2);
      goto LABEL_84;
    }
    while ( 1 )
    {
      v42 = v41 - 4;
      v41 = (_QWORD *)*v41;
      if ( v42 == (_QWORD *)v39 )
        break;
      if ( v41 == v40 )
        goto LABEL_189;
    }
    if ( (*(_DWORD *)(v39 + 12) & 2) != 0 )
    {
      v46 = USBPORT_SetUSBDError(v8, -2147482880);
      USBPORT_EtwWriteHcDeviceData3(
        a2,
        v7,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
        v135,
        &BugCheckParameter2);
      goto LABEL_84;
    }
    v43 = *(_QWORD *)(v39 + 24);
    if ( *(_DWORD *)(v43 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v43, 0x66725045uLL, 0LL);
    v44 = *(_QWORD *)(v43 + 24);
    v131 = v44;
    if ( *(_DWORD *)(v44 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v44, 0x50456368uLL, 0LL);
    v45 = (unsigned __int16)v14;
    if ( (unsigned __int16)v14 == 50 || (v45 = (unsigned int)(unsigned __int16)v14 - 8, (unsigned __int16)v14 == 8) )
    {
      if ( *(_DWORD *)(v44 + 444) == 1 )
      {
        v46 = v138;
      }
      else
      {
        v46 = USBPORT_SetUSBDError(v8, -2147482112);
        USBPORT_EtwWriteHcDeviceEndpointData3(
          (__int64)a2,
          v7,
          v91,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
          v135,
          (__int64)&BugCheckParameter2,
          v127,
          (__int64)&BugCheckParameter3,
          v129,
          BugCheckParameter3,
          136);
        v44 = v131;
      }
      if ( (*(_DWORD *)(v7 + 152) & 0x80u) == 0
        || (v45 = *(unsigned __int8 *)(v8 + 128), (v45 & 3) != 0)
        || (v45 & 0x60) != 0x40 )
      {
        v47 = v134;
      }
      else
      {
        v47 = v134;
        if ( (v45 & 0x80u) != 0LL
          && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v7 + 528)
          && !*(_WORD *)(v8 + 130)
          && *(_WORD *)(v8 + 132) == 7 )
        {
          v47 = 1;
        }
      }
      if ( *(_DWORD *)(v8 + 36) > 0x10000u )
      {
        v46 = USBPORT_SetUSBDError(v8, -2147482880);
        USBPORT_EtwWriteHcDeviceEndpointData3(
          (__int64)a2,
          v7,
          v92,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
          v135,
          (__int64)&BugCheckParameter2,
          v127,
          (__int64)&BugCheckParameter3,
          v129,
          BugCheckParameter3,
          136);
        v44 = v131;
      }
LABEL_58:
      if ( v46 < 0 )
        goto LABEL_85;
      goto LABEL_59;
    }
    if ( (unsigned __int16)v14 == 9 )
    {
      v78 = *(_DWORD *)(v44 + 444);
      v45 = v78;
      if ( v78 == 3 || v78 == 2 )
      {
        v79 = v135;
        v46 = v138;
      }
      else
      {
        v89 = USBPORT_SetUSBDError(v8, -2147482112);
        v79 = v135;
        v46 = v89;
        USBPORT_EtwWriteHcDeviceEndpointData3(
          (__int64)a2,
          v7,
          v90,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
          v135,
          (__int64)&BugCheckParameter2,
          v127,
          (__int64)&BugCheckParameter3,
          v129,
          BugCheckParameter3,
          128);
        v44 = v131;
        v45 = *(unsigned int *)(v131 + 444);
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
      v46 = USBPORT_SetUSBDError(v8, -2147482880);
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v88,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH,
        v79,
        (__int64)&BugCheckParameter2,
        v127,
        (__int64)&BugCheckParameter3,
        v129,
        BugCheckParameter3,
        128);
    }
    else
    {
      if ( (unsigned __int16)v14 != 10 || !*(_DWORD *)(v44 + 444) )
      {
        v47 = v134;
LABEL_59:
        v48 = *(_DWORD *)(v8 + 36);
        if ( v48 )
        {
          if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
          {
            v46 = USBPORT_SetUSBDError(v8, -2147482880);
            USBPORT_EtwWriteHcDeviceEndpointData3(
              (__int64)a2,
              v7,
              v93,
              &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
              v135,
              (__int64)&BugCheckParameter2,
              v127,
              (__int64)&BugCheckParameter3,
              v129,
              BugCheckParameter3,
              24);
            goto LABEL_84;
          }
        }
        else if ( *(_QWORD *)(v8 + 48) )
        {
          v46 = USBPORT_SetUSBDError(v8, -2147482880);
          USBPORT_EtwWriteHcDeviceEndpointData3(
            (__int64)a2,
            v7,
            v94,
            &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
            v135,
            (__int64)&BugCheckParameter2,
            v127,
            (__int64)&BugCheckParameter3,
            v129,
            BugCheckParameter3,
            24);
LABEL_84:
          v44 = v131;
          goto LABEL_85;
        }
        if ( *(_DWORD *)(v44 + 444) == 1 && (v47 == 1 && v48 > 0x10000 || v48 > *(_DWORD *)(v44 + 476)) )
        {
          v46 = USBPORT_SetUSBDError(v8, -2147482880);
          USBPORT_EtwWriteHcDeviceEndpointData3(
            (__int64)a2,
            v7,
            v95,
            &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
            v135,
            (__int64)&BugCheckParameter2,
            v127,
            (__int64)&BugCheckParameter3,
            v129,
            BugCheckParameter3,
            136);
          goto LABEL_84;
        }
        v49 = BugCheckParameter3;
        *(_DWORD *)(BugCheckParameter3 + 16) &= ~2u;
        *(_DWORD *)(v49 + 16) &= ~0x80u;
        if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v49 + 48) && *(_QWORD *)(v49 + 40) && *(_DWORD *)(v49 + 36) )
          USBPORT_LockBufferPagesInUrbForDMA();
        if ( !*(_QWORD *)(v8 + 48) )
        {
          v76 = *(_DWORD *)(v8 + 36);
          if ( v76 )
          {
            Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v76, 0, 0, 0LL);
            *(_QWORD *)(v8 + 48) = Mdl;
            if ( !Mdl )
            {
              v96 = v131;
              if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0
                && (v97 = *(_QWORD *)(v131 + 696)) != 0
                && *(_DWORD *)(v8 + 36) <= *(_DWORD *)v97
                && !_InterlockedCompareExchange((volatile signed __int32 *)(v97 + 4), 1, 0) )
              {
                *(_QWORD *)(*(_QWORD *)(v96 + 696) + 16LL) = KeGetCurrentThread();
                v98 = *(_QWORD *)(*(_QWORD *)(v96 + 696) + 8LL);
              }
              else
              {
                v98 = 0LL;
              }
              *(_QWORD *)(v8 + 48) = v98;
              if ( !v98 )
                goto LABEL_183;
              v99 = *(_QWORD *)(v8 + 40);
              v100 = *(unsigned int *)(v8 + 36);
              *(_QWORD *)v98 = 0LL;
              *(_WORD *)(v98 + 10) = 0;
              *(_DWORD *)(v98 + 40) = v100;
              *(_QWORD *)(v98 + 32) = v99 & 0xFFFFFFFFFFFFF000uLL;
              *(_DWORD *)(v98 + 44) = v99 & 0xFFF;
              *(_WORD *)(v98 + 8) = 8 * ((((unsigned __int64)(v99 & 0xFFF) + v100 + 4095) >> 12) + 6);
              if ( !*(_QWORD *)(v8 + 48) )
              {
LABEL_183:
                v101 = USBPORT_SetUSBDError(v8, -1073737728);
                v103 = a2[8];
                v46 = v101;
                if ( *(_QWORD *)(v103 + 40) )
                {
                  v104 = *(_QWORD *)(v103 + 40)
                       + 32LL
                       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v103 + 24)) & *(_DWORD *)(v103 + 32));
                  *(_DWORD *)v104 = 1061311061;
                  *(_QWORD *)(v104 + 8) = BugCheckParameter3;
                  *(_QWORD *)(v104 + 16) = BugCheckParameter2;
                  *(_QWORD *)(v104 + 24) = (unsigned __int16)v14;
                }
                USBPORT_EtwWriteHcDeviceEndpointData3(
                  (__int64)a2,
                  v7,
                  v102,
                  &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
                  v135,
                  (__int64)&BugCheckParameter2,
                  v127,
                  (__int64)&BugCheckParameter3,
                  v129,
                  BugCheckParameter3,
                  24);
                goto LABEL_84;
              }
            }
            _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
            MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
          }
        }
        v50 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v8, v7, BugCheckParameter2, 0LL, 0, 0LL, 0LL);
        if ( v50 < 0 )
        {
          v105 = USBPORT_SetUSBDError(v8, v50);
          v107 = a2[8];
          v46 = v105;
          if ( *(_QWORD *)(v107 + 40) )
          {
            v108 = *(_QWORD *)(v107 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v107 + 24)) & *(_DWORD *)(v107 + 32));
            *(_DWORD *)v108 = 557994581;
            *(_QWORD *)(v108 + 8) = BugCheckParameter3;
            *(_QWORD *)(v108 + 16) = v106;
            *(_QWORD *)(v108 + 24) = v105;
          }
          USBPORT_EtwWriteHcDeviceEndpointData3(
            (__int64)a2,
            v7,
            v131,
            &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE,
            v135,
            (__int64)&BugCheckParameter2,
            v128,
            (__int64)&BugCheckParameter3,
            v129,
            BugCheckParameter3,
            24);
          goto LABEL_84;
        }
        goto LABEL_71;
      }
      v46 = USBPORT_SetUSBDError(v8, -2147482112);
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v87,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT,
        v135,
        (__int64)&BugCheckParameter2,
        v127,
        (__int64)&BugCheckParameter3,
        v129,
        BugCheckParameter3,
        140);
    }
    v44 = v131;
LABEL_116:
    v47 = v134;
    goto LABEL_58;
  }
  if ( (v36 & 0x40) == 0 )
  {
LABEL_71:
    v51 = v140;
LABEL_72:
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
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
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
        v72 = (ULONG_PTR)(v59 - 2);
        if ( *(_QWORD *)(v71 + 40) )
        {
          v73 = *(_QWORD *)(v71 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v71 + 24)) & *(_DWORD *)(v71 + 32));
          *(_DWORD *)v73 = 845506114;
          *(_QWORD *)(v73 + 8) = v59;
          *(_QWORD *)(v73 + 16) = *(_QWORD *)(v72 + 208);
          *(_QWORD *)(v73 + 24) = v72;
        }
        if ( *(_DWORD *)(v72 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v59 - 2), 0x43787254uLL, 0LL);
        v74 = *(_QWORD *)(v72 + 208);
        if ( v74 && v74 == v54 )
        {
          USBPORT_SetMiniDumpData(a2);
          KeBugCheckEx(0xFEu, 4uLL, v54, v53, v72);
        }
        v75 = *(_QWORD *)(v72 + 232);
        if ( v75 && v75 == v53 )
        {
          USBPORT_SetMiniDumpData(a2);
          KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v72 + 208), v54, v53);
        }
        v59 = (_QWORD *)*v59;
      }
      while ( v59 != v58 );
    }
    v60 = a2[8];
    if ( *(_QWORD *)(v60 + 40) )
    {
      v61 = *(_QWORD *)(v60 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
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
    v63 = v139;
    if ( *(_QWORD *)(v62 + 40) )
    {
      v64 = *(_QWORD *)(v62 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
      *(_DWORD *)v64 = 1046639189;
      *(_QWORD *)(v64 + 8) = 0LL;
      *(_QWORD *)(v64 + 16) = v63;
      *(_QWORD *)(v64 + 24) = BugCheckParameter2;
    }
    v65 = (*(__int64 (__fastcall **)(_QWORD *, ULONG_PTR, ULONG_PTR, ULONG_PTR, __int64, ULONG_PTR, const GUID *))((char *)&UrbDispatchTable + v141))(
            a2,
            BugCheckParameter2,
            BugCheckParameter3,
            v7,
            v51,
            v131,
            v135);
    v66 = a2[8];
    v8 = v137;
    v46 = v65;
    if ( *(_QWORD *)(v66 + 40) )
    {
      v45 = *(_QWORD *)(v66 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
      *(_DWORD *)v45 = 1013084757;
      *(_QWORD *)(v45 + 8) = v65;
      *(_QWORD *)(v45 + 16) = v63;
      *(_QWORD *)(v45 + 24) = 0LL;
    }
    LOWORD(v14) = v133;
    goto LABEL_84;
  }
  v51 = *(_QWORD *)(BugCheckParameter3 + 24);
  if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v7, v51) )
  {
    if ( (*(_DWORD *)(v51 + 12) & 2) != 0 )
    {
      v46 = USBPORT_SetUSBDError(BugCheckParameter3, 0);
      USBPORT_EtwWriteHcDeviceData3(
        a2,
        v7,
        &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST,
        v135,
        &BugCheckParameter2);
      v8 = v137;
      LOWORD(v14) = v133;
      v44 = v137;
    }
    else
    {
      v131 = USBPORT_EndpointFromHandle(*(_QWORD *)(v51 + 24));
      v110 = v131;
      USBPORT_AssertSig(v131, *(_DWORD *)(v131 + 16), 0x50456368u);
      if ( (*(_DWORD *)(v110 + 32) & 2) == 0 )
        goto LABEL_72;
      v46 = USBPORT_SetUSBDError(BugCheckParameter3, 0);
      USBPORT_EtwWriteHcDeviceData3(
        a2,
        v7,
        &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
        v135,
        &BugCheckParameter2);
      v8 = v137;
      v44 = v110;
      LOWORD(v14) = v133;
    }
  }
  else
  {
    v46 = USBPORT_SetUSBDError(BugCheckParameter3, -2147482112);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
      v135,
      &BugCheckParameter2);
    v8 = v137;
    LOWORD(v14) = v133;
    v44 = v137;
  }
LABEL_85:
  if ( v46 == 259 )
  {
    v67 = a2[8];
    if ( *(_QWORD *)(v67 + 40) )
    {
      v68 = *(_QWORD *)(v67 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
      *(_DWORD *)v68 = 1112692048;
      *(_QWORD *)(v68 + 8) = BugCheckParameter3;
      *(_QWORD *)(v68 + 16) = BugCheckParameter2;
      *(_QWORD *)(v68 + 24) = (unsigned __int16)v14;
    }
    LOWORD(v69) = 0;
    goto LABEL_89;
  }
LABEL_125:
  if ( (*(_DWORD *)(BugCheckParameter3 + 16) & 0x20) != 0 )
  {
    v113 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 64));
    v115 = v113;
    v69 = *(_QWORD *)(v113 + 880);
    v116 = *(_QWORD *)(v113 + 440);
    if ( v69 )
    {
      v117 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v113 + 440)) + 696);
      if ( v117 && *(_QWORD *)(v117 + 56) == v69 )
      {
        v114 = v131;
        v69 = 0LL;
        *(_DWORD *)(v117 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v115 + 880));
        v114 = v131;
        v69 = 0LL;
        *(_QWORD *)(v115 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v115 + 69) )
    {
      if ( !*(_DWORD *)(v114 + 448) || *(_DWORD *)(v114 + 444) == 1 )
      {
        v118 = *(_DWORD *)(v115 + 196);
        if ( v118 )
          memmove(*(void **)(v115 + 96), *(const void **)(v115 + 72), v118);
      }
      IoFreeMdl(*(PMDL *)(v115 + 80));
      ExFreePoolWithTag(*(PVOID *)(v115 + 72), 0);
      v114 = v131;
      *(_QWORD *)(v115 + 384) = *(_QWORD *)(v115 + 88);
      *(_QWORD *)(v115 + 80) = v69;
      *(_QWORD *)(v115 + 96) = v69;
      *(_QWORD *)(v115 + 88) = v69;
      *(_BYTE *)(v115 + 69) = 0;
    }
    if ( *((_BYTE *)v142 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v115, v114);
    v119 = *(_QWORD *)(USBPORT_EndpointFromHandle(v116) + 696);
    if ( v119 && *(_QWORD *)(v119 + 32) == v115 )
    {
      *(_DWORD *)(v119 + 24) = v69;
      v115 = v69;
    }
    USBPORT_DereferenceEndpoint((__int64)a2, v116);
    if ( v115 )
      UsbFreeToLookaside(v115);
    v8 = v137;
    v44 = v131;
  }
  else
  {
    v69 = 0LL;
  }
  if ( v8 )
  {
    v120 = *(_DWORD *)(v8 + 16);
    if ( (v120 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~0x80u;
      v120 = *(_DWORD *)(v8 + 16);
      v44 = v131;
    }
    if ( (v120 & 2) != 0 )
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
  if ( v7 )
  {
    USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x48766544u);
    USBPORT_DereferenceDeviceHandle((__int64)a2, (struct _KEVENT *)v7, BugCheckParameter3, 0x54627255u, 1);
  }
  v80 = a2[8];
  if ( *(_QWORD *)(v80 + 40) )
  {
    v45 = *(_QWORD *)(v80 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
    *(_QWORD *)(v45 + 8) = v46;
    *(_QWORD *)(v45 + 16) = v143;
    *(_DWORD *)v45 = 1920099669;
    *(_QWORD *)(v45 + 24) = BugCheckParameter2;
  }
  USBPORT_Core_IoCompleteIrp(v45, (_IRP *)BugCheckParameter2, v144, v46, v69);
LABEL_89:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v147 = USBPort_GetTimeStampInMicroSeconds();
    v122 = L"PROCESS_URB";
    v148 = v147 - TimeStampInMicroSeconds;
    LODWORD(v123) = 0;
    v145 = 0LL;
    v124 = 0x7FFFLL;
    do
    {
      if ( !*v122 )
        break;
      ++v122;
      --v124;
    }
    while ( v124 );
    if ( v124 )
      v125 = 0x7FFF - v124;
    else
      v125 = v69;
    if ( v124 )
    {
      v126 = 2 * v125;
      v123 = L"PROCESS_URB";
    }
    else
    {
      v126 = v145;
    }
    if ( v124 )
      USBPORT_EtwWriteCodeExecutionTime((_DWORD)a2, (unsigned int)&TimeStampInMicroSeconds, v121, (_DWORD)v123, v126);
  }
  return (unsigned int)v46;
}
