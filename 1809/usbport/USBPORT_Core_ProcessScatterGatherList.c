/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0006E60 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0009C3C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxSetState @ 0x1C000B2B0 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B4F0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000BAE0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0036E20 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C00379BC (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // r13
  bool v8; // r15
  KIRQL v9; // al
  KIRQL v10; // r8
  ULONG_PTR v11; // rbx
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR v16; // rdi
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // r11
  unsigned int v24; // r13d
  _QWORD *v25; // r11
  unsigned int v26; // r12d
  __int64 v27; // r15
  int v28; // ebx
  __int64 v29; // r10
  unsigned int v30; // r9d
  __int64 v31; // rcx
  ULONG_PTR v32; // r14
  int v33; // r8d
  int v34; // r8d
  _QWORD *v35; // rcx
  __int64 ***v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // r15d
  bool v40; // r13
  __int64 *v41; // rax
  __int64 *v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  signed __int32 v48; // eax
  __int64 v49; // rcx
  _QWORD *v50; // r15
  int v51; // r12d
  __int64 *v52; // rax
  ULONG_PTR v53; // rdi
  _BYTE *v54; // rbx
  struct _KEVENT *v55; // r13
  __int64 v56; // rcx
  _QWORD *v57; // rdx
  int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  KIRQL v62; // dl
  unsigned __int16 v63; // ax
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  int v66; // r8d
  const wchar_t *v67; // rdx
  const wchar_t *v68; // r9
  __int64 v69; // rcx
  __int16 v70; // ax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r8
  int v76; // r9d
  __int64 v77; // r8
  __int64 v78; // rdx
  unsigned int v79; // eax
  unsigned int v80; // eax
  __int64 v81; // rcx
  _QWORD *v82; // rdx
  _QWORD *v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  _QWORD *v88; // rcx
  __int64 ***v89; // rax
  __int64 *v90; // rcx
  int v91; // eax
  ULONG_PTR v92; // r10
  __int64 v93; // r8
  signed __int32 v94; // ecx
  __int64 v95; // rdx
  const wchar_t *v96; // rdx
  __int64 v97; // rcx
  __int16 v98; // ax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  ULONG Priority; // [rsp+28h] [rbp-91h]
  KIRQL v102; // [rsp+30h] [rbp-89h]
  KIRQL v103; // [rsp+31h] [rbp-88h]
  ULONG_PTR v104; // [rsp+38h] [rbp-81h] BYREF
  __int64 *v105; // [rsp+40h] [rbp-79h] BYREF
  __int64 **v106; // [rsp+48h] [rbp-71h]
  __int64 *v107; // [rsp+50h] [rbp-69h] BYREF
  __int64 **v108; // [rsp+58h] [rbp-61h]
  int v109; // [rsp+60h] [rbp-59h]
  ULONG_PTR v110; // [rsp+68h] [rbp-51h]
  ULONG_PTR v111; // [rsp+70h] [rbp-49h]
  ULONG_PTR v112; // [rsp+78h] [rbp-41h]
  __int64 v113; // [rsp+80h] [rbp-39h]
  ULONG_PTR v114; // [rsp+88h] [rbp-31h]
  __int64 v115; // [rsp+90h] [rbp-29h]
  __int64 v116; // [rsp+98h] [rbp-21h]
  __int64 v117; // [rsp+A8h] [rbp-11h]
  __int64 TimeStampInMicroSeconds; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v119; // [rsp+C0h] [rbp+7h]
  __int64 v120; // [rsp+C8h] [rbp+Fh]

  TimeStampInMicroSeconds = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v119 = 0LL;
    v120 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 64);
  v110 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = (*(_DWORD *)(v7 + 1320) & 0x100000) == 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  v10 = v9;
  *(_QWORD *)(a4 + 144) = a3;
  v11 = *(_QWORD *)(a4 + 8);
  v103 = v9;
  v112 = v11;
  if ( *(_DWORD *)(v11 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 564), 0xFFFFFFFF) <= 1 )
  {
    v12 = *(_QWORD *)(v11 + 440);
    if ( *(_DWORD *)(v12 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
    v13 = *(_QWORD *)(v12 + 24);
    v111 = v13;
    if ( *(_DWORD *)(v13 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 809585988;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = v10;
    }
    v16 = v11 + 896;
    v17 = *(_QWORD *)(*(_QWORD *)(v11 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v11 + 384) + 44LL);
    v114 = v11 + 928;
    *(_DWORD *)(v11 + 896) = 0;
    *(_DWORD *)(v11 + 920) = 0;
    *(_QWORD *)(v11 + 904) = v17;
    if ( v8 )
    {
      v71 = *(_QWORD *)(v11 + 384);
      if ( (*(_BYTE *)(v71 + 10) & 5) != 0 )
        v18 = *(PVOID *)(v71 + 24);
      else
        v18 = MmMapLockedPagesSpecifyCache((PMDL)v71, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      *(_QWORD *)(v11 + 912) = v18;
    }
    else
    {
      v18 = *(PVOID *)(v11 + 912);
    }
    if ( !v18 && v8 )
    {
      v72 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v72 + 40) )
      {
        v73 = *(_QWORD *)(v72 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v72 + 24)) & *(_DWORD *)(v72 + 32));
        *(_DWORD *)v73 = 826363204;
        *(_QWORD *)(v73 + 8) = 0LL;
        *(_QWORD *)(v73 + 16) = 0LL;
        *(_QWORD *)(v73 + 24) = v11;
      }
      USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, -1073737728, 1, 10);
      goto LABEL_58;
    }
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 843140420;
      *(_QWORD *)(v20 + 8) = v16;
      *(_QWORD *)(v20 + 16) = v11;
      *(_QWORD *)(v20 + 24) = *(unsigned int *)(v11 + 356);
    }
    v21 = *(_DWORD *)(v11 + 560) == 0;
    v22 = 0LL;
    v23 = *(_QWORD *)(v11 + 568);
    v24 = 0;
    v109 = 0;
    if ( !v21 )
    {
      v25 = (_QWORD *)(v23 + 144);
      do
      {
        v26 = 0;
        v27 = *v25 + 16LL;
        if ( *(_DWORD *)*v25 )
        {
          v28 = v109;
          do
          {
            v29 = *(_QWORD *)v27;
            v30 = *(_DWORD *)(v27 + 8);
            v31 = v29;
            v113 = *(_QWORD *)v27;
            if ( v22 == v29 )
            {
              _InterlockedOr((volatile signed __int32 *)v16, 1u);
              v74 = *(_QWORD *)(a1 + 64);
              v115 = v74;
              if ( *(_QWORD *)(v74 + 40) )
              {
                v75 = *(_QWORD *)(v115 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v74 + 24)) & *(_DWORD *)(v74 + 32));
                *(_QWORD *)(v75 + 16) = (unsigned int)v29;
                LODWORD(v19) = v22;
                *(_QWORD *)(v75 + 24) = (unsigned int)v22;
                *(_DWORD *)v75 = 859917636;
                *(_QWORD *)(v75 + 8) = 0LL;
              }
            }
            if ( v30 )
            {
              v32 = v114;
              v33 = v29;
              while ( 1 )
              {
                LODWORD(v19) = 4096 - (v33 & 0xFFF);
                if ( (unsigned int)v19 > v30 )
                  LODWORD(v19) = v30;
                *(_DWORD *)(v32 + 20) = v28;
                v33 += v19;
                *(_QWORD *)v32 = v31;
                v28 += v19;
                *(_DWORD *)(v32 + 16) = v19;
                v32 += 24LL;
                ++*(_DWORD *)(v16 + 24);
                LODWORD(v113) = v33;
                v30 -= v19;
                if ( !v30 )
                  break;
                v31 = v113;
              }
              v114 = v32;
              v109 = v28;
            }
            ++v26;
            v27 += 24LL;
            v22 = v29;
          }
          while ( v26 < *(_DWORD *)*v25 );
          v11 = v112;
        }
        ++v24;
        v25 += 19;
      }
      while ( v24 < *(_DWORD *)(v11 + 560) );
      v13 = v111;
    }
    if ( *(_DWORD *)(v13 + 432) == 2 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 108), 4u);
    _InterlockedOr((volatile signed __int32 *)(v11 + 108), 2u);
    if ( *(_DWORD *)(v11 + 112) == 3 )
    {
      Priority = 6;
      v76 = -1073676288;
      LODWORD(BugCheckParameter4) = 20;
    }
    else if ( (*(_DWORD *)(v11 + 108) & 0x20) != 0
           && (v76 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v11 + 232), v11)) != 0 )
    {
      v77 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v77 + 40) )
      {
        v78 = *(_QWORD *)(v77 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
        *(_DWORD *)v78 = 876694852;
        *(_QWORD *)(v78 + 8) = 0LL;
        *(_QWORD *)(v78 + 16) = 0LL;
        *(_QWORD *)(v78 + 24) = v11;
      }
      Priority = 11;
      LODWORD(BugCheckParameter4) = 2;
    }
    else
    {
      v34 = -1073741811;
      v106 = &v105;
      v105 = (__int64 *)&v105;
      *(_QWORD *)(v11 + 472) = v11 + 464;
      *(_QWORD *)(v11 + 464) = v11 + 464;
      if ( *(_DWORD *)(v11 + 356) > *(_DWORD *)(v13 + 476) )
      {
        *(_DWORD *)(v11 + 52) = 1;
        v79 = *(_DWORD *)(v13 + 444);
        if ( v79 < 2 )
        {
          v34 = -1073741637;
        }
        else if ( v79 - 2 <= 1 )
        {
          v80 = *(_DWORD *)(v13 + 476);
          if ( v80 > 0x1000 )
            v34 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v11, (__int64)&v105, 0x80000);
          else
            v34 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v11, (__int64)&v105, v80);
        }
      }
      else
      {
        *(_DWORD *)(v11 + 52) = 0;
        v35 = v106;
        v36 = (__int64 ***)(v11 + 496);
        if ( *v106 != (__int64 *)&v105 )
          goto LABEL_147;
        *(_QWORD *)(v11 + 504) = v106;
        *v36 = &v105;
        v34 = 0;
        *v35 = v36;
        v106 = (__int64 **)(v11 + 496);
      }
      v37 = *(_QWORD *)(a1 + 64);
      if ( (v34 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_QWORD *)(v37 + 40) )
        {
          v38 = *(_QWORD *)(v37 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
          *(_DWORD *)v38 = 910249284;
          *(_QWORD *)(v38 + 8) = 0LL;
          *(_QWORD *)(v38 + 16) = 0LL;
          *(_QWORD *)(v38 + 24) = v11;
        }
        v39 = 0;
        v112 = *(_QWORD *)(v11 + 16);
        v108 = &v107;
        v107 = (__int64 *)&v107;
        v40 = *(_DWORD *)(v11 + 52) != 1;
        while ( 1 )
        {
          v41 = v105;
          if ( v105 == (__int64 *)&v105 )
            break;
          if ( (__int64 **)v105[1] != &v105 )
            goto LABEL_147;
          v42 = (__int64 *)*v105;
          if ( *(__int64 **)(*v105 + 8) != v105 )
            goto LABEL_147;
          v105 = (__int64 *)*v105;
          v42[1] = (__int64)&v105;
          v43 = (__int64)(v41 - 62);
          v44 = *(_QWORD *)(a1 + 64);
          v104 = (ULONG_PTR)(v41 - 62);
          if ( *(_QWORD *)(v44 + 40) )
          {
            v45 = _InterlockedDecrement((volatile signed __int32 *)(v44 + 24));
            v43 = v104;
            v46 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)v45 & *(_DWORD *)(v44 + 32));
            *(_DWORD *)v46 = 846417220;
            *(_QWORD *)(v46 + 8) = v43;
            *(_QWORD *)(v46 + 16) = v13;
            *(_QWORD *)(v46 + 24) = 1LL;
          }
          if ( v39 == 1 )
          {
            USBPORT_TxSetState(a1, v44, v43, 22, 4);
            v82 = *(_QWORD **)(v13 + 312);
            v83 = (_QWORD *)(v43 + 280);
            if ( *v82 != v13 + 304 )
              goto LABEL_147;
            *v83 = v13 + 304;
            *(_QWORD *)(v43 + 288) = v82;
            *v82 = v83;
            *(_QWORD *)(v13 + 312) = v83;
          }
          else if ( v39 == 2 )
          {
            USBPORT_TxSetState(a1, v44, v43, 25, 11);
          }
          else
          {
            v47 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v47 + 40) )
            {
              v48 = _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
              v43 = v104;
              v49 = *(_QWORD *)(v47 + 40) + 32LL * ((unsigned int)v48 & *(_DWORD *)(v47 + 32));
              *(_DWORD *)v49 = 863194436;
              *(_QWORD *)(v49 + 8) = v43;
              *(_QWORD *)(v49 + 16) = v13;
              *(_QWORD *)(v49 + 24) = 1LL;
            }
            v50 = (_QWORD *)(v13 + 304);
            if ( (_QWORD *)*v50 == v50 )
            {
              v51 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v43, v40);
            }
            else
            {
              v51 = 1;
              USBPORT_TxSetState(a1, v47, v43, 22, 4);
              v64 = (_QWORD *)v50[1];
              v65 = (_QWORD *)(v43 + 280);
              if ( (_QWORD *)*v64 != v50 )
                goto LABEL_147;
              *v65 = v50;
              *(_QWORD *)(v43 + 288) = v64;
              *v64 = v65;
              v50[1] = v65;
            }
            if ( v51 )
            {
              v21 = v51 == 1;
              v13 = v111;
              if ( v21 )
                v39 = 1;
              else
                v39 = 2;
            }
            else
            {
              v13 = v111;
              v39 = 0;
            }
          }
          if ( v43 != v11 )
          {
            v84 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v84 + 40) )
            {
              v85 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32);
              v86 = v104;
              v87 = *(_QWORD *)(v84 + 40) + 32 * v85;
              *(_DWORD *)v87 = 879971652;
              *(_QWORD *)(v87 + 8) = v86;
              *(_QWORD *)(v87 + 16) = v11;
              *(_QWORD *)(v87 + 24) = 1LL;
            }
            USBPORT_Core_iInsertPriorityTransferDirect(a1, (__int64 *)&v104, v112);
            if ( v104 )
            {
              if ( v39 == 2 )
              {
                v88 = v108;
                v89 = (__int64 ***)(v104 + 496);
                if ( *v108 != (__int64 *)&v107 )
                  goto LABEL_147;
                *(_QWORD *)(v104 + 504) = v108;
                *v89 = &v107;
                *v88 = v89;
                v108 = (__int64 **)v89;
              }
            }
          }
        }
        while ( 1 )
        {
          v52 = v107;
          if ( v107 == (__int64 *)&v107 )
            goto LABEL_57;
          if ( (__int64 **)v107[1] != &v107 )
            goto LABEL_147;
          v90 = (__int64 *)*v107;
          if ( *(__int64 **)(*v107 + 8) != v107 )
            goto LABEL_147;
          v107 = (__int64 *)*v107;
          v90[1] = (__int64)&v107;
          v104 = (ULONG_PTR)(v52 - 62);
          v91 = USBPORT_MiniportStatus_TO_USBDStatus(5);
          v93 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v93 + 40) )
          {
            v94 = _InterlockedDecrement((volatile signed __int32 *)(v93 + 24));
            v92 = v104;
            v95 = *(_QWORD *)(v93 + 40) + 32LL * ((unsigned int)v94 & *(_DWORD *)(v93 + 32));
            *(_DWORD *)v95 = 896748868;
            *(_QWORD *)(v95 + 8) = 0LL;
            *(_QWORD *)(v95 + 16) = v91;
            *(_QWORD *)(v95 + 24) = v92;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v92, v91, 24, 11);
        }
      }
      if ( *(_QWORD *)(v37 + 40) )
      {
        v81 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v81 = 893472068;
        *(_QWORD *)(v81 + 8) = 0LL;
        *(_QWORD *)(v81 + 16) = v34;
        *(_QWORD *)(v81 + 24) = v11;
      }
      Priority = 11;
      v76 = -1073737728;
      LODWORD(BugCheckParameter4) = 13;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, v76, BugCheckParameter4, Priority);
LABEL_57:
    v7 = v110;
LABEL_58:
    v53 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v53 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v53, 0x4F444648uLL, 0LL);
    if ( *(int *)(v53 + 4368) > 0 )
    {
      USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v7 + 3456));
      v53 = *(_QWORD *)(a1 + 64);
    }
    v54 = (_BYTE *)(v7 + 5896);
    v55 = 0LL;
    v102 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v53 + 512));
    if ( v54 == (_BYTE *)(v53 + 552) )
    {
      --*(_DWORD *)(v53 + 544);
      goto LABEL_65;
    }
    v56 = *(_QWORD *)v54;
    if ( *(_BYTE **)(*(_QWORD *)v54 + 8LL) == v54 )
    {
      v57 = (_QWORD *)*((_QWORD *)v54 + 1);
      if ( (_BYTE *)*v57 == v54 )
      {
        *v57 = v56;
        *(_QWORD *)(v56 + 8) = v57;
        *(_QWORD *)v54 = 0LL;
        *((_QWORD *)v54 + 1) = 0LL;
        *((_QWORD *)v54 + 4) = 0LL;
        v54[49] = 1;
LABEL_65:
        v58 = *(_DWORD *)(v53 + 520) - 1;
        *(_DWORD *)(v53 + 520) = v58;
        if ( *((_DWORD *)v54 + 7) == 1836348225 && --*(_DWORD *)(v53 + 524) == -1 )
        {
          KeSetEvent((PRKEVENT)(v53 + 776), 1, 0);
          v58 = *(_DWORD *)(v53 + 520);
        }
        if ( !v58 )
          KeSetEvent((PRKEVENT)(v53 + 664), 1, 0);
        if ( *(_QWORD *)(v53 + 528) == v53 + 528 )
          v55 = (struct _KEVENT *)(v53 + 744);
        if ( v54[48] )
        {
          ExFreePoolWithTag(v54, 0);
        }
        else if ( v54 != (_BYTE *)(v53 + 552) )
        {
          memset(v54, 0, 0x38uLL);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v53 + 512), v102);
        if ( v55 )
          KeSetEvent(v55, 1, 0);
        v59 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v59 + 40) )
        {
          v60 = *(_QWORD *)(v59 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
          *(_DWORD *)v60 = 2017545540;
          *(_QWORD *)(v60 + 8) = 0LL;
          *(_QWORD *)(v60 + 16) = 0LL;
          *(_QWORD *)(v60 + 24) = 0LL;
        }
        *(_DWORD *)(v110 + 2536) = 0;
        v61 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)v61 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        v62 = v103;
        *(_DWORD *)(v61 + 4616) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v61 + 4608), v62);
        LOBYTE(v63) = EtwPerfLoggingEnabled;
        if ( EtwPerfLoggingEnabled )
        {
          LOBYTE(v63) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
          if ( (_BYTE)v63 )
          {
            if ( TimeStampInMicroSeconds )
            {
              v119 = USBPort_GetTimeStampInMicroSeconds();
              v96 = L"PROCESS_SG_LIST_CALLBACK";
              v120 = v119 - TimeStampInMicroSeconds;
              LODWORD(v68) = 0;
              v117 = 0LL;
              v97 = 0x7FFFLL;
              do
              {
                if ( !*v96 )
                  break;
                ++v96;
                --v97;
              }
              while ( v97 );
              v98 = v97 ? 0x7FFF - v97 : 0;
              if ( v97 )
              {
                v63 = 2 * v98;
                v68 = L"PROCESS_SG_LIST_CALLBACK";
              }
              else
              {
                v63 = v117;
              }
              if ( v97 )
                goto LABEL_166;
            }
          }
        }
        return v63;
      }
    }
LABEL_147:
    __fastfail(3u);
  }
  USBPORT_ReleaseEpListLock(a1, v9);
  LOBYTE(v63) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v63) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v63 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v119 = USBPort_GetTimeStampInMicroSeconds();
        v67 = L"PROCESS_SG_LIST_CALLBACK";
        v120 = v119 - TimeStampInMicroSeconds;
        LODWORD(v68) = 0;
        v116 = 0LL;
        v69 = 0x7FFFLL;
        do
        {
          if ( !*v67 )
            break;
          ++v67;
          --v69;
        }
        while ( v69 );
        v70 = v69 ? 0x7FFF - v69 : 0;
        if ( v69 )
        {
          v63 = 2 * v70;
          v68 = L"PROCESS_SG_LIST_CALLBACK";
        }
        else
        {
          v63 = v116;
        }
        if ( v69 )
LABEL_166:
          LOBYTE(v63) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v66,
                          (_DWORD)v68,
                          v63);
      }
    }
  }
  return v63;
}
