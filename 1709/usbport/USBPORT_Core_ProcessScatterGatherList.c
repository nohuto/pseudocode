/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C000ED68 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000F650 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00343EC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0034F84 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BB54 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C82C (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // r14
  int v8; // esi
  KIRQL v9; // al
  ULONG_PTR v10; // r14
  __int16 v11; // ax
  int v12; // r8d
  const wchar_t *v13; // rcx
  __int64 v14; // rdx
  ULONG_PTR v15; // rbx
  ULONG_PTR v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR v19; // rdi
  ULONG_PTR v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  PVOID v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // edx
  int v32; // r11d
  _QWORD *v33; // rsi
  unsigned int v34; // r13d
  __int64 v35; // r14
  __int64 v36; // rax
  unsigned int v37; // edx
  int v38; // r10d
  __int64 v39; // rsi
  __int64 v40; // r9
  unsigned int v41; // r9d
  __int64 v42; // rsi
  int v43; // r9d
  __int64 v44; // r8
  __int64 v45; // rdx
  int v46; // edx
  _QWORD *v47; // rcx
  __int64 ***v48; // rax
  unsigned int v49; // eax
  unsigned int v50; // eax
  int v51; // eax
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r13
  int v57; // edi
  char v58; // r8
  __int64 *v59; // rbx
  __int64 *v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rdx
  signed __int32 v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  signed __int32 v66; // eax
  __int64 v67; // rcx
  _QWORD *v68; // rdi
  int v69; // esi
  _QWORD *v70; // rcx
  _QWORD *v71; // rax
  bool v72; // zf
  _QWORD *v73; // rdx
  _QWORD *v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  _QWORD *v79; // rcx
  __int64 ***v80; // rax
  __int64 *v81; // rax
  __int64 *v82; // rcx
  int v83; // eax
  ULONG_PTR v84; // r10
  __int64 v85; // r8
  signed __int32 v86; // ecx
  __int64 v87; // rdx
  ULONG_PTR v88; // rbx
  __int64 v89; // rdi
  _QWORD *v90; // rbx
  KSPIN_LOCK *v91; // r14
  _QWORD *v92; // rsi
  KIRQL v93; // r13
  __int64 v94; // rcx
  _QWORD *v95; // rdx
  _QWORD *v96; // rdx
  struct _KEVENT *v97; // rdi
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rcx
  const wchar_t *v101; // rcx
  char v103; // [rsp+30h] [rbp-59h]
  KIRQL v104; // [rsp+31h] [rbp-58h]
  __int64 *v105; // [rsp+38h] [rbp-51h] BYREF
  __int64 *v106; // [rsp+40h] [rbp-49h] BYREF
  __int64 **v107; // [rsp+48h] [rbp-41h]
  __int64 *v108; // [rsp+50h] [rbp-39h] BYREF
  __int64 **v109; // [rsp+58h] [rbp-31h]
  unsigned int v110; // [rsp+60h] [rbp-29h]
  __int64 v111; // [rsp+68h] [rbp-21h]
  __int64 v112; // [rsp+70h] [rbp-19h]
  ULONG_PTR v113; // [rsp+78h] [rbp-11h]
  _QWORD *v114; // [rsp+80h] [rbp-9h]
  ULONG_PTR v115; // [rsp+88h] [rbp-1h]
  __int64 TimeStampInMicroSeconds; // [rsp+90h] [rbp+7h] BYREF
  __int64 v117; // [rsp+98h] [rbp+Fh]
  __int64 v118; // [rsp+A0h] [rbp+17h]

  TimeStampInMicroSeconds = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v117 = 0LL;
    v118 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 64);
  v113 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(v7 + 1320) & 0x100000;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  v10 = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 144) = a3;
  v104 = v9;
  v115 = v10;
  if ( *(_DWORD *)(v10 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 564), 0xFFFFFFFF) > 1 )
  {
    USBPORT_ReleaseEpListLock(a1, v9);
    LOBYTE(v11) = EtwPerfLoggingEnabled;
    if ( !EtwPerfLoggingEnabled )
      return v11;
    LOBYTE(v11) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( !(_BYTE)v11 || !TimeStampInMicroSeconds )
      return v11;
    v117 = USBPort_GetTimeStampInMicroSeconds();
    v13 = L"PROCESS_SG_LIST_CALLBACK";
    v118 = v117 - TimeStampInMicroSeconds;
    v14 = 0x7FFFLL;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v14;
    }
    while ( v14 );
    if ( v14 )
    {
      v11 = 0x7FFF - v14;
      goto LABEL_152;
    }
    goto LABEL_151;
  }
  v15 = *(_QWORD *)(v10 + 440);
  if ( *(_DWORD *)(v15 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x66725045uLL, 0LL);
  v16 = *(_QWORD *)(v15 + 24);
  if ( *(_DWORD *)(v16 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x50456368uLL, 0LL);
  v17 = *(_QWORD *)(a1 + 64);
  v111 = *(_QWORD *)(v15 + 24);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 809585988;
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = v9;
  }
  v19 = v10 + 896;
  v20 = v10 + 928;
  v21 = *(_QWORD *)(*(_QWORD *)(v10 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v10 + 384) + 44LL);
  *(_DWORD *)(v10 + 896) = 0;
  *(_DWORD *)(v10 + 920) = 0;
  *(_QWORD *)(v10 + 904) = v21;
  if ( !v8 )
  {
    v22 = *(_QWORD *)(v10 + 384);
    if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
      v23 = *(PVOID *)(v22 + 24);
    else
      v23 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    *(_QWORD *)(v10 + 912) = v23;
  }
  if ( *(_QWORD *)(v10 + 912) || v8 )
  {
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 843140420;
      *(_QWORD *)(v28 + 8) = v19;
      *(_QWORD *)(v28 + 16) = v10;
      *(_QWORD *)(v28 + 24) = *(unsigned int *)(v10 + 356);
    }
    v29 = *(_QWORD *)(v10 + 568);
    v30 = 0LL;
    v31 = 0;
    v32 = 0;
    v110 = 0;
    if ( *(_DWORD *)(v10 + 560) )
    {
      v33 = (_QWORD *)(v29 + 144);
      v114 = (_QWORD *)(v29 + 144);
      do
      {
        v34 = 0;
        v35 = *v33 + 16LL;
        if ( *(_DWORD *)*v33 )
        {
          do
          {
            v36 = *(_QWORD *)v35;
            v37 = *(_DWORD *)(v35 + 8);
            v112 = v36;
            v38 = v36;
            if ( v30 == v36 )
            {
              _InterlockedOr((volatile signed __int32 *)v19, 1u);
              v39 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v39 + 40) )
              {
                v40 = *(_QWORD *)(v39 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
                *(_DWORD *)v40 = 859917636;
                *(_QWORD *)(v40 + 8) = 0LL;
                *(_QWORD *)(v40 + 16) = (unsigned int)v36;
                *(_QWORD *)(v40 + 24) = (unsigned int)v30;
              }
              v33 = v114;
            }
            v30 = v36;
            if ( v37 )
            {
              while ( 1 )
              {
                *(_DWORD *)(v20 + 20) = v32;
                *(_QWORD *)v20 = v36;
                v41 = 4096 - (v38 & 0xFFF);
                if ( v41 > v37 )
                  v41 = v37;
                *(_DWORD *)(v20 + 16) = v41;
                v38 += v41;
                ++*(_DWORD *)(v19 + 24);
                v20 += 24LL;
                v32 += v41;
                LODWORD(v112) = v38;
                v37 -= v41;
                if ( !v37 )
                  break;
                v36 = v112;
              }
            }
            ++v34;
            v35 += 24LL;
          }
          while ( v34 < *(_DWORD *)*v33 );
          v31 = v110;
        }
        v10 = v115;
        ++v31;
        v33 += 19;
        v110 = v31;
        v114 = v33;
      }
      while ( v31 < *(_DWORD *)(v115 + 560) );
    }
    v42 = v111;
    if ( *(_DWORD *)(v111 + 432) == 2 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 108), 4u);
    _InterlockedOr((volatile signed __int32 *)(v10 + 108), 2u);
    if ( *(_DWORD *)(v10 + 112) == 3 )
    {
      USBPORT_Core_iCompleteTransfer(a1, 0LL, v10, -1073676288, 20, 6);
    }
    else if ( (*(_DWORD *)(v10 + 108) & 0x20) != 0
           && (v43 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v10 + 232), v10)) != 0 )
    {
      v44 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v44 + 40) )
      {
        v45 = *(_QWORD *)(v44 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
        *(_DWORD *)v45 = 876694852;
        *(_QWORD *)(v45 + 8) = 0LL;
        *(_QWORD *)(v45 + 16) = 0LL;
        *(_QWORD *)(v45 + 24) = v10;
      }
      USBPORT_Core_iCompleteTransfer(a1, 0LL, v10, v43, 2, 11);
    }
    else
    {
      v46 = -1073741811;
      v107 = &v106;
      v106 = (__int64 *)&v106;
      *(_QWORD *)(v10 + 472) = v10 + 464;
      *(_QWORD *)(v10 + 464) = v10 + 464;
      if ( *(_DWORD *)(v10 + 356) > *(_DWORD *)(v42 + 476) )
      {
        *(_DWORD *)(v10 + 52) = 1;
        v49 = *(_DWORD *)(v42 + 444);
        if ( v49 < 2 )
        {
          v46 = -1073741637;
        }
        else if ( v49 - 2 <= 1 )
        {
          v50 = *(_DWORD *)(v42 + 476);
          if ( v50 > 0x1000 )
            v51 = USBPORT_Split_iBulkInterruptTransfer(a1, -1073741811, v42, v10, (__int64)&v106, 0x80000);
          else
            v51 = USBPORT_Split_iBulkInterruptTransfer(a1, -1073741811, v42, v10, (__int64)&v106, v50);
          v46 = v51;
        }
      }
      else
      {
        *(_DWORD *)(v10 + 52) = 0;
        v47 = v107;
        v48 = (__int64 ***)(v10 + 496);
        if ( *v107 != (__int64 *)&v106 )
          __fastfail(3u);
        *(_QWORD *)(v10 + 504) = v107;
        *v48 = &v106;
        v46 = 0;
        *v47 = v48;
        v107 = (__int64 **)(v10 + 496);
      }
      if ( (v46 & 0xC0000000) == 0xC0000000 )
      {
        v52 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v52 + 40) )
        {
          v53 = *(_QWORD *)(v52 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
          *(_DWORD *)v53 = 893472068;
          *(_QWORD *)(v53 + 8) = 0LL;
          *(_QWORD *)(v53 + 16) = v46;
          *(_QWORD *)(v53 + 24) = v10;
        }
        USBPORT_Core_iCompleteTransfer(a1, 0LL, v10, -1073737728, 13, 11);
      }
      else
      {
        v54 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v54 + 40) )
        {
          v55 = *(_QWORD *)(v54 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
          *(_DWORD *)v55 = 910249284;
          *(_QWORD *)(v55 + 8) = 0LL;
          *(_QWORD *)(v55 + 16) = 0LL;
          *(_QWORD *)(v55 + 24) = v10;
        }
        v56 = *(_QWORD *)(v10 + 16);
        v109 = &v108;
        v57 = 0;
        v108 = (__int64 *)&v108;
        v58 = *(_DWORD *)(v10 + 52) != 1;
        v103 = v58;
        while ( 1 )
        {
          v59 = v106;
          if ( v106 == (__int64 *)&v106 )
            break;
          if ( (__int64 **)v106[1] != &v106 || (v60 = (__int64 *)*v106, *(__int64 **)(*v106 + 8) != v106) )
            __fastfail(3u);
          v106 = (__int64 *)*v106;
          v60[1] = (__int64)&v106;
          v61 = (__int64)(v59 - 62);
          v62 = *(_QWORD *)(a1 + 64);
          v105 = (__int64 *)v61;
          if ( *(_QWORD *)(v62 + 40) )
          {
            v63 = _InterlockedDecrement((volatile signed __int32 *)(v62 + 24));
            v61 = (__int64)v105;
            v64 = *(_QWORD *)(v62 + 40) + 32LL * ((unsigned int)v63 & *(_DWORD *)(v62 + 32));
            *(_DWORD *)v64 = 846417220;
            *(_QWORD *)(v64 + 8) = v61;
            *(_QWORD *)(v64 + 16) = v42;
            *(_QWORD *)(v64 + 24) = 1LL;
          }
          if ( v57 == 1 )
          {
            USBPORT_TxSetState(a1, v62, v61, 22, 4);
            v73 = *(_QWORD **)(v42 + 312);
            v74 = (_QWORD *)(v61 + 280);
            if ( *v73 != v42 + 304 )
              __fastfail(3u);
            *v74 = v42 + 304;
            *(_QWORD *)(v61 + 288) = v73;
            *v73 = v74;
            *(_QWORD *)(v42 + 312) = v74;
          }
          else if ( v57 == 2 )
          {
            USBPORT_TxSetState(a1, v62, v61, 25, 11);
          }
          else
          {
            v65 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v65 + 40) )
            {
              v66 = _InterlockedDecrement((volatile signed __int32 *)(v65 + 24));
              v61 = (__int64)v105;
              v67 = *(_QWORD *)(v65 + 40) + 32LL * ((unsigned int)v66 & *(_DWORD *)(v65 + 32));
              *(_DWORD *)v67 = 863194436;
              *(_QWORD *)(v67 + 8) = v61;
              *(_QWORD *)(v67 + 16) = v42;
              *(_QWORD *)(v67 + 24) = 1LL;
            }
            v68 = (_QWORD *)(v42 + 304);
            if ( (_QWORD *)*v68 == v68 )
            {
              v69 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v61, v58);
            }
            else
            {
              v69 = 1;
              USBPORT_TxSetState(a1, v65, v61, 22, 4);
              v70 = (_QWORD *)v68[1];
              v71 = (_QWORD *)(v61 + 280);
              if ( (_QWORD *)*v70 != v68 )
                __fastfail(3u);
              *v71 = v68;
              *(_QWORD *)(v61 + 288) = v70;
              *v70 = v71;
              v68[1] = v71;
            }
            if ( v69 )
            {
              v72 = v69 == 1;
              v42 = v111;
              if ( v72 )
                v57 = 1;
              else
                v57 = 2;
            }
            else
            {
              v42 = v111;
              v57 = 0;
            }
          }
          v58 = v103;
          if ( v61 != v10 )
          {
            v75 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v75 + 40) )
            {
              v76 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32);
              v77 = (__int64)v105;
              v78 = *(_QWORD *)(v75 + 40) + 32 * v76;
              *(_DWORD *)v78 = 879971652;
              *(_QWORD *)(v78 + 8) = v77;
              *(_QWORD *)(v78 + 16) = v10;
              *(_QWORD *)(v78 + 24) = 1LL;
            }
            USBPORT_Core_iInsertPriorityTransferDirect(a1, (__int64 *)&v105, v56);
            v58 = v103;
            if ( v105 && v57 == 2 )
            {
              v79 = v109;
              v80 = (__int64 ***)(v105 + 62);
              if ( *v109 != (__int64 *)&v108 )
                __fastfail(3u);
              v105[63] = (__int64)v109;
              *v80 = &v108;
              *v79 = v80;
              v109 = (__int64 **)v80;
            }
          }
        }
        while ( 1 )
        {
          v81 = v108;
          if ( v108 == (__int64 *)&v108 )
            break;
          if ( (__int64 **)v108[1] != &v108 || (v82 = (__int64 *)*v108, *(__int64 **)(*v108 + 8) != v108) )
            __fastfail(3u);
          v108 = (__int64 *)*v108;
          v82[1] = (__int64)&v108;
          v105 = v81 - 62;
          v83 = USBPORT_MiniportStatus_TO_USBDStatus(5LL);
          v85 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v85 + 40) )
          {
            v86 = _InterlockedDecrement((volatile signed __int32 *)(v85 + 24));
            v84 = (ULONG_PTR)v105;
            v87 = *(_QWORD *)(v85 + 40) + 32LL * ((unsigned int)v86 & *(_DWORD *)(v85 + 32));
            *(_DWORD *)v87 = 896748868;
            *(_QWORD *)(v87 + 8) = 0LL;
            *(_QWORD *)(v87 + 16) = v83;
            *(_QWORD *)(v87 + 24) = v84;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v84, v83, 24, 11);
        }
      }
    }
  }
  else
  {
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 826363204;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v10;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v10, -1073737728, 1, 10);
  }
  v26 = *(_DWORD **)(a1 + 64);
  if ( *v26 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v26, 0x4F444648uLL, 0LL);
  v88 = v113;
  if ( (int)v26[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v113 + 3456);
  v89 = *(_QWORD *)(a1 + 64);
  v90 = (_QWORD *)(v88 + 5896);
  v91 = (KSPIN_LOCK *)(v89 + 512);
  v92 = (_QWORD *)(v89 + 552);
  v93 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v89 + 512));
  if ( v90 == (_QWORD *)(v89 + 552) )
  {
    --*(_DWORD *)(v89 + 544);
  }
  else
  {
    v94 = *v90;
    if ( *(_QWORD **)(*v90 + 8LL) != v90 || (v95 = (_QWORD *)v90[1], (_QWORD *)*v95 != v90) )
      __fastfail(3u);
    *v95 = v94;
    *(_QWORD *)(v94 + 8) = v95;
    *v90 = 0LL;
    v90[1] = 0LL;
    v90[4] = 0LL;
    *((_BYTE *)v90 + 49) = 1;
  }
  --*(_DWORD *)(v89 + 520);
  if ( *((_DWORD *)v90 + 7) == 1836348225 && --*(_DWORD *)(v89 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v89 + 776), 1, 0);
  if ( !*(_DWORD *)(v89 + 520) )
    KeSetEvent((PRKEVENT)(v89 + 664), 1, 0);
  v96 = (_QWORD *)(v89 + 528);
  v97 = (struct _KEVENT *)(v89 + 744);
  if ( (_QWORD *)*v96 != v96 )
    v97 = 0LL;
  if ( *((_BYTE *)v90 + 48) )
  {
    ExFreePoolWithTag(v90, 0);
  }
  else if ( v90 != v92 )
  {
    *v90 = 0LL;
    v90[1] = 0LL;
    v90[2] = 0LL;
    v90[3] = 0LL;
    v90[4] = 0LL;
    v90[5] = 0LL;
    v90[6] = 0LL;
  }
  KeReleaseSpinLock(v91, v93);
  if ( v97 )
    KeSetEvent(v97, 1, 0);
  v98 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v98 + 40) )
  {
    v99 = *(_QWORD *)(v98 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v98 + 24)) & *(_DWORD *)(v98 + 32));
    *(_DWORD *)v99 = 2017545540;
    *(_QWORD *)(v99 + 8) = 0LL;
    *(_QWORD *)(v99 + 16) = 0LL;
    *(_QWORD *)(v99 + 24) = 0LL;
  }
  *(_DWORD *)(v113 + 2536) = 0;
  v100 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v100 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v100 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v100 + 4608), v104);
  LOBYTE(v11) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v11) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v11 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v117 = USBPort_GetTimeStampInMicroSeconds();
        v101 = L"PROCESS_SG_LIST_CALLBACK";
        v118 = v117 - TimeStampInMicroSeconds;
        v14 = 0x7FFFLL;
        do
        {
          if ( !*v101 )
            break;
          ++v101;
          --v14;
        }
        while ( v14 );
        if ( v14 )
        {
          v11 = 0x7FFF - v14;
          goto LABEL_152;
        }
LABEL_151:
        v11 = 0;
LABEL_152:
        if ( v14 )
          LOBYTE(v11) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v12,
                          (unsigned int)L"PROCESS_SG_LIST_CALLBACK",
                          (unsigned __int16)(2 * v11));
      }
    }
  }
  return v11;
}
