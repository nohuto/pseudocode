/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C000DBF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005BB0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C000998C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxSetState @ 0x1C000AF90 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B1D4 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000B7E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010630 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00361DC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0036D80 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r12d
  ULONG_PTR v8; // r13
  bool v9; // r15
  KIRQL v10; // al
  ULONG_PTR v11; // rbx
  __int64 v12; // r8
  ULONG_PTR v13; // rax
  _DWORD *v14; // r11
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR v17; // rsi
  __int64 v18; // rcx
  PVOID v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rax
  _QWORD *v24; // r10
  unsigned int v25; // r13d
  __int64 v26; // r15
  int v27; // ebx
  __int64 v28; // r11
  unsigned int v29; // r9d
  __int64 v30; // rcx
  ULONG_PTR v31; // r14
  int v32; // r8d
  int v33; // r8d
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r12
  int v39; // r15d
  KIRQL v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  signed __int32 v48; // eax
  __int64 v49; // rcx
  _QWORD *v50; // r15
  int v51; // r12d
  __int64 v52; // rax
  int *v53; // rbx
  __int64 v54; // rsi
  ULONG_PTR v55; // rbx
  struct _KEVENT *v56; // r13
  __int64 v57; // rcx
  _QWORD *v58; // rdx
  int v59; // ecx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  KIRQL v63; // dl
  unsigned __int16 v64; // ax
  bool v65; // zf
  _QWORD *v66; // rcx
  _QWORD *v67; // rax
  int v68; // r8d
  const wchar_t *v69; // r9
  const wchar_t *v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // r9d
  __int64 v76; // r8
  __int64 v77; // r8
  __int64 v78; // r8
  __int64 v79; // rdx
  unsigned int v80; // eax
  int v81; // eax
  __int64 v82; // rcx
  _QWORD *v83; // rax
  _DWORD *v84; // rcx
  _QWORD *v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rcx
  _QWORD *v90; // rcx
  _QWORD *v91; // rax
  __int64 v92; // rcx
  int v93; // eax
  ULONG_PTR v94; // r10
  __int64 v95; // r8
  signed __int32 v96; // ecx
  __int64 v97; // rdx
  const wchar_t *v98; // rdx
  __int64 v99; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  ULONG Priority; // [rsp+28h] [rbp-91h]
  KIRQL v103; // [rsp+30h] [rbp-89h]
  KIRQL v104; // [rsp+31h] [rbp-88h]
  _DWORD *v105; // [rsp+38h] [rbp-81h]
  ULONG_PTR v106; // [rsp+40h] [rbp-79h] BYREF
  __int128 v107; // [rsp+48h] [rbp-71h] BYREF
  __int64 v108; // [rsp+58h] [rbp-61h]
  __int128 v109; // [rsp+60h] [rbp-59h] BYREF
  __int64 v110; // [rsp+70h] [rbp-49h]
  ULONG_PTR v111; // [rsp+78h] [rbp-41h]
  ULONG_PTR v112; // [rsp+80h] [rbp-39h]
  __int64 v113; // [rsp+88h] [rbp-31h]
  ULONG_PTR v114; // [rsp+90h] [rbp-29h]
  __int128 v115; // [rsp+98h] [rbp-21h]
  __int128 v116; // [rsp+A8h] [rbp-11h]
  __int64 TimeStampInMicroSeconds; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v118; // [rsp+C0h] [rbp+7h]
  __int64 v119; // [rsp+C8h] [rbp+Fh]

  v4 = 0;
  TimeStampInMicroSeconds = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v107 = 0LL;
  v109 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v8 = *(_QWORD *)(a1 + 64);
  v112 = v8;
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = (*(_DWORD *)(v8 + 1320) & 0x100000) == 0;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  *(_QWORD *)(a4 + 144) = a3;
  v11 = *(_QWORD *)(a4 + 8);
  v12 = v10;
  v104 = v10;
  v114 = v11;
  if ( *(_DWORD *)(v11 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 564), 0xFFFFFFFF) <= 1 )
  {
    v13 = *(_QWORD *)(v11 + 440);
    if ( *(_DWORD *)(v13 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x66725045uLL, 0LL);
    v14 = *(_DWORD **)(v13 + 24);
    v105 = v14;
    if ( v14[4] != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x50456368uLL, 0LL);
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 809585988;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = v12;
    }
    v17 = v11 + 896;
    v18 = *(_QWORD *)(*(_QWORD *)(v11 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v11 + 384) + 44LL);
    v111 = v11 + 928;
    *(_DWORD *)(v11 + 896) = 0;
    *(_DWORD *)(v11 + 920) = 0;
    *(_QWORD *)(v11 + 904) = v18;
    if ( v9 )
    {
      v72 = *(_QWORD *)(v11 + 384);
      if ( (*(_BYTE *)(v72 + 10) & 5) != 0 )
      {
        v19 = *(PVOID *)(v72 + 24);
      }
      else
      {
        v19 = MmMapLockedPagesSpecifyCache((PMDL)v72, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v14 = v105;
      }
      *(_QWORD *)(v11 + 912) = v19;
    }
    else
    {
      v19 = *(PVOID *)(v11 + 912);
    }
    if ( !v19 && v9 )
    {
      v73 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v73 + 40) )
      {
        v74 = *(_QWORD *)(v73 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
        *(_DWORD *)v74 = 826363204;
        *(_QWORD *)(v74 + 8) = 0LL;
        *(_QWORD *)(v74 + 16) = 0LL;
        *(_QWORD *)(v74 + 24) = v11;
      }
      Priority = 10;
      LODWORD(BugCheckParameter4) = 1;
    }
    else
    {
      v20 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 843140420;
        *(_QWORD *)(v21 + 8) = v17;
        *(_QWORD *)(v21 + 16) = v11;
        *(_QWORD *)(v21 + 24) = *(unsigned int *)(v11 + 356);
      }
      v22 = *(_QWORD *)(v11 + 568);
      v23 = 0LL;
      LODWORD(v108) = 0;
      if ( *(_DWORD *)(v11 + 560) )
      {
        v24 = (_QWORD *)(v22 + 144);
        do
        {
          v25 = 0;
          v26 = *v24 + 16LL;
          if ( *(_DWORD *)*v24 )
          {
            v27 = v108;
            do
            {
              v28 = *(_QWORD *)v26;
              v29 = *(_DWORD *)(v26 + 8);
              v30 = v28;
              v110 = *(_QWORD *)v26;
              if ( v23 == v28 )
              {
                _InterlockedOr((volatile signed __int32 *)v17, 1u);
                v76 = *(_QWORD *)(a1 + 64);
                v113 = v76;
                if ( *(_QWORD *)(v76 + 40) )
                {
                  v77 = *(_QWORD *)(v113 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
                  *(_QWORD *)(v77 + 16) = (unsigned int)v28;
                  LODWORD(v20) = v23;
                  *(_QWORD *)(v77 + 24) = (unsigned int)v23;
                  *(_DWORD *)v77 = 859917636;
                  *(_QWORD *)(v77 + 8) = 0LL;
                }
              }
              if ( v29 )
              {
                v31 = v111;
                v32 = v28;
                while ( 1 )
                {
                  LODWORD(v20) = 4096 - (v32 & 0xFFF);
                  if ( (unsigned int)v20 > v29 )
                    LODWORD(v20) = v29;
                  *(_DWORD *)(v31 + 20) = v27;
                  v32 += v20;
                  *(_QWORD *)v31 = v30;
                  v27 += v20;
                  *(_DWORD *)(v31 + 16) = v20;
                  v31 += 24LL;
                  ++*(_DWORD *)(v17 + 24);
                  LODWORD(v110) = v32;
                  v29 -= v20;
                  if ( !v29 )
                    break;
                  v30 = v110;
                }
                v111 = v31;
                LODWORD(v108) = v27;
              }
              ++v25;
              v26 += 24LL;
              v23 = v28;
            }
            while ( v25 < *(_DWORD *)*v24 );
            v11 = v114;
          }
          ++v4;
          v24 += 19;
        }
        while ( v4 < *(_DWORD *)(v11 + 560) );
        v8 = v112;
        v14 = v105;
      }
      if ( v14[108] == 2 )
        _InterlockedOr((volatile signed __int32 *)(v11 + 108), 4u);
      _InterlockedOr((volatile signed __int32 *)(v11 + 108), 2u);
      if ( *(_DWORD *)(v11 + 112) == 3 )
      {
        USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, -1073676288, 20, 6);
        goto LABEL_57;
      }
      if ( (*(_DWORD *)(v11 + 108) & 0x20) != 0 )
      {
        v75 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v11 + 232), v11);
        if ( v75 )
        {
          v78 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v78 + 40) )
          {
            v79 = *(_QWORD *)(v78 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
            *(_DWORD *)v79 = 876694852;
            *(_QWORD *)(v79 + 8) = 0LL;
            *(_QWORD *)(v79 + 16) = 0LL;
            *(_QWORD *)(v79 + 24) = v11;
          }
          Priority = 11;
          LODWORD(BugCheckParameter4) = 2;
          goto LABEL_107;
        }
        v14 = v105;
      }
      v33 = -1073741811;
      *((_QWORD *)&v107 + 1) = &v107;
      *(_QWORD *)&v107 = &v107;
      *(_QWORD *)(v11 + 472) = v11 + 464;
      *(_QWORD *)(v11 + 464) = v11 + 464;
      if ( *(_DWORD *)(v11 + 356) > v14[119] )
      {
        *(_DWORD *)(v11 + 52) = 1;
        v80 = v14[111];
        if ( v80 < 2 )
        {
          v33 = -1073741637;
        }
        else if ( v80 - 2 <= 1 )
        {
          if ( v14[119] > 0x1000u )
            Priority = 0x80000;
          else
            Priority = v14[119];
          v81 = USBPORT_Split_iBulkInterruptTransfer(a1, v20, (_DWORD)v14, v11, (__int64)&v107, Priority);
          v14 = v105;
          v33 = v81;
        }
      }
      else
      {
        *(_DWORD *)(v11 + 52) = 0;
        v34 = (_QWORD *)(v11 + 496);
        v35 = (_QWORD *)*((_QWORD *)&v107 + 1);
        if ( **((__int128 ***)&v107 + 1) != &v107 )
          goto LABEL_143;
        *(_QWORD *)(v11 + 504) = *((_QWORD *)&v107 + 1);
        *v34 = &v107;
        v33 = 0;
        *v35 = v34;
        *((_QWORD *)&v107 + 1) = v11 + 496;
      }
      v36 = *(_QWORD *)(a1 + 64);
      if ( (v33 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_QWORD *)(v36 + 40) )
        {
          v37 = *(_QWORD *)(v36 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
          *(_DWORD *)v37 = 910249284;
          *(_QWORD *)(v37 + 8) = 0LL;
          *(_QWORD *)(v37 + 16) = 0LL;
          *(_QWORD *)(v37 + 24) = v11;
        }
        v38 = *(_QWORD *)(v11 + 16);
        *((_QWORD *)&v109 + 1) = &v109;
        v39 = 0;
        v108 = v38;
        *(_QWORD *)&v109 = &v109;
        v40 = *(_DWORD *)(v11 + 52) != 1;
        v103 = v40;
        while ( 1 )
        {
          v41 = v107;
          if ( (__int128 *)v107 == &v107 )
            break;
          if ( *(__int128 **)(v107 + 8) != &v107 )
            goto LABEL_143;
          v42 = *(_QWORD *)v107;
          if ( *(_QWORD *)(*(_QWORD *)v107 + 8LL) != (_QWORD)v107 )
            goto LABEL_143;
          *(_QWORD *)&v107 = *(_QWORD *)v107;
          *(_QWORD *)(v42 + 8) = &v107;
          v43 = v41 - 496;
          v44 = *(_QWORD *)(a1 + 64);
          v106 = v41 - 496;
          if ( *(_QWORD *)(v44 + 40) )
          {
            v45 = _InterlockedDecrement((volatile signed __int32 *)(v44 + 24));
            v43 = v106;
            v46 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)v45 & *(_DWORD *)(v44 + 32));
            *(_DWORD *)v46 = 846417220;
            *(_QWORD *)(v46 + 8) = v43;
            *(_QWORD *)(v46 + 16) = v14;
            *(_QWORD *)(v46 + 24) = 1LL;
          }
          if ( v39 == 1 )
          {
            USBPORT_TxSetState(a1, v44, v43, 22, 4);
            v14 = v105;
            v83 = (_QWORD *)(v43 + 280);
            v84 = v105 + 76;
            v85 = (_QWORD *)*((_QWORD *)v105 + 39);
            if ( (_DWORD *)*v85 != v105 + 76 )
              goto LABEL_143;
            *v83 = v84;
            *(_QWORD *)(v43 + 288) = v85;
            *v85 = v83;
            *((_QWORD *)v84 + 1) = v83;
          }
          else if ( v39 == 2 )
          {
            USBPORT_TxSetState(a1, v44, v43, 25, 11);
            v14 = v105;
          }
          else
          {
            v47 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v47 + 40) )
            {
              v48 = _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
              v43 = v106;
              v49 = *(_QWORD *)(v47 + 40) + 32LL * ((unsigned int)v48 & *(_DWORD *)(v47 + 32));
              *(_DWORD *)v49 = 863194436;
              *(_QWORD *)(v49 + 8) = v43;
              *(_QWORD *)(v49 + 16) = v14;
              *(_QWORD *)(v49 + 24) = 1LL;
            }
            v50 = v14 + 76;
            if ( (_QWORD *)*v50 == v50 )
            {
              v51 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v43, v40);
            }
            else
            {
              v51 = 1;
              USBPORT_TxSetState(a1, v47, v43, 22, 4);
              v66 = (_QWORD *)v50[1];
              v67 = (_QWORD *)(v43 + 280);
              if ( (_QWORD *)*v66 != v50 )
                goto LABEL_143;
              *v67 = v50;
              *(_QWORD *)(v43 + 288) = v66;
              *v66 = v67;
              v50[1] = v67;
            }
            v14 = v105;
            if ( v51 )
            {
              v65 = v51 == 1;
              v38 = v108;
              if ( v65 )
                v39 = 1;
              else
                v39 = 2;
            }
            else
            {
              v38 = v108;
              v39 = 0;
            }
          }
          v40 = v103;
          if ( v43 != v11 )
          {
            v86 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v86 + 40) )
            {
              v87 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32);
              v88 = v106;
              v89 = *(_QWORD *)(v86 + 40) + 32 * v87;
              *(_DWORD *)v89 = 879971652;
              *(_QWORD *)(v89 + 8) = v88;
              *(_QWORD *)(v89 + 16) = v11;
              *(_QWORD *)(v89 + 24) = 1LL;
            }
            USBPORT_Core_iInsertPriorityTransferDirect(a1, (__int64 *)&v106, v38);
            v14 = v105;
            v40 = v103;
            if ( v106 )
            {
              if ( v39 == 2 )
              {
                v90 = (_QWORD *)*((_QWORD *)&v109 + 1);
                v91 = (_QWORD *)(v106 + 496);
                if ( **((__int128 ***)&v109 + 1) != &v109 )
                  goto LABEL_143;
                *(_QWORD *)(v106 + 504) = *((_QWORD *)&v109 + 1);
                *v91 = &v109;
                *v90 = v91;
                *((_QWORD *)&v109 + 1) = v91;
              }
            }
          }
        }
        while ( 1 )
        {
          v52 = v109;
          if ( (__int128 *)v109 == &v109 )
            goto LABEL_57;
          if ( *(__int128 **)(v109 + 8) != &v109 )
            goto LABEL_143;
          v92 = *(_QWORD *)v109;
          if ( *(_QWORD *)(*(_QWORD *)v109 + 8LL) != (_QWORD)v109 )
            goto LABEL_143;
          *(_QWORD *)&v109 = *(_QWORD *)v109;
          *(_QWORD *)(v92 + 8) = &v109;
          v106 = v52 - 496;
          v93 = USBPORT_MiniportStatus_TO_USBDStatus(5);
          v95 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v95 + 40) )
          {
            v96 = _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
            v94 = v106;
            v97 = *(_QWORD *)(v95 + 40) + 32LL * ((unsigned int)v96 & *(_DWORD *)(v95 + 32));
            *(_DWORD *)v97 = 896748868;
            *(_QWORD *)(v97 + 8) = 0LL;
            *(_QWORD *)(v97 + 16) = v93;
            *(_QWORD *)(v97 + 24) = v94;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v94, v93, 24, 11);
        }
      }
      if ( *(_QWORD *)(v36 + 40) )
      {
        v82 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v82 = 893472068;
        *(_QWORD *)(v82 + 8) = 0LL;
        *(_QWORD *)(v82 + 16) = v33;
        *(_QWORD *)(v82 + 24) = v11;
      }
      Priority = 11;
      LODWORD(BugCheckParameter4) = 13;
    }
    v75 = -1073737728;
LABEL_107:
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, v75, BugCheckParameter4, Priority);
LABEL_57:
    v53 = *(int **)(a1 + 64);
    USBPORT_AssertSig((ULONG_PTR)v53, *v53, 0x4F444648u);
    if ( v53[1092] > 0 )
      USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v8 + 3456));
    v54 = *(_QWORD *)(a1 + 64);
    v55 = v8 + 5896;
    v56 = 0LL;
    v103 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 512));
    if ( v55 == v54 + 552 )
    {
      --*(_DWORD *)(v54 + 544);
      goto LABEL_63;
    }
    v57 = *(_QWORD *)v55;
    if ( *(_QWORD *)(*(_QWORD *)v55 + 8LL) == v55 )
    {
      v58 = *(_QWORD **)(v55 + 8);
      if ( *v58 == v55 )
      {
        *v58 = v57;
        *(_QWORD *)(v57 + 8) = v58;
        *(_QWORD *)v55 = 0LL;
        *(_QWORD *)(v55 + 8) = 0LL;
        *(_QWORD *)(v55 + 32) = 0LL;
        *(_BYTE *)(v55 + 49) = 1;
LABEL_63:
        v59 = *(_DWORD *)(v54 + 520) - 1;
        *(_DWORD *)(v54 + 520) = v59;
        if ( *(_DWORD *)(v55 + 28) == 1836348225 && --*(_DWORD *)(v54 + 524) == -1 )
        {
          KeSetEvent((PRKEVENT)(v54 + 776), 1, 0);
          v59 = *(_DWORD *)(v54 + 520);
        }
        if ( !v59 )
          KeSetEvent((PRKEVENT)(v54 + 664), 1, 0);
        if ( *(_QWORD *)(v54 + 528) == v54 + 528 )
          v56 = (struct _KEVENT *)(v54 + 744);
        if ( *(_BYTE *)(v55 + 48) )
        {
          ExFreePoolWithTag((PVOID)v55, 0);
        }
        else if ( v55 != v54 + 552 )
        {
          *(_OWORD *)v55 = 0LL;
          *(_OWORD *)(v55 + 16) = 0LL;
          *(_OWORD *)(v55 + 32) = 0LL;
          *(_QWORD *)(v55 + 48) = 0LL;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 512), v103);
        if ( v56 )
          KeSetEvent(v56, 1, 0);
        v60 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v60 + 40) )
        {
          v61 = *(_QWORD *)(v60 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
          *(_DWORD *)v61 = 2017545540;
          *(_QWORD *)(v61 + 8) = 0LL;
          *(_QWORD *)(v61 + 16) = 0LL;
          *(_QWORD *)(v61 + 24) = 0LL;
        }
        *(_DWORD *)(v112 + 2536) = 0;
        v62 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)v62 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        v63 = v104;
        *(_DWORD *)(v62 + 4616) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v62 + 4608), v63);
        LOBYTE(v64) = EtwPerfLoggingEnabled;
        if ( EtwPerfLoggingEnabled )
        {
          LOBYTE(v64) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
          if ( (_BYTE)v64 )
          {
            if ( TimeStampInMicroSeconds )
            {
              v118 = USBPort_GetTimeStampInMicroSeconds();
              v69 = L"PROCESS_SG_LIST_CALLBACK";
              v119 = v118 - TimeStampInMicroSeconds;
              v98 = L"PROCESS_SG_LIST_CALLBACK";
              v99 = 0x7FFFLL;
              v116 = 0LL;
              do
              {
                if ( !*v98 )
                  break;
                ++v98;
                --v99;
              }
              while ( v99 );
              if ( v99 )
              {
                v64 = 2 * (0x7FFF - v99);
              }
              else
              {
                LODWORD(v69) = DWORD2(v116);
                v64 = v116;
              }
              if ( v99 )
                goto LABEL_159;
            }
          }
        }
        return v64;
      }
    }
LABEL_143:
    __fastfail(3u);
  }
  USBPORT_ReleaseEpListLock(a1, v10);
  LOBYTE(v64) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v64) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v64 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v118 = USBPort_GetTimeStampInMicroSeconds();
        v69 = L"PROCESS_SG_LIST_CALLBACK";
        v119 = v118 - TimeStampInMicroSeconds;
        v70 = L"PROCESS_SG_LIST_CALLBACK";
        v71 = 0x7FFFLL;
        v115 = 0LL;
        do
        {
          if ( !*v70 )
            break;
          ++v70;
          --v71;
        }
        while ( v71 );
        if ( v71 )
        {
          v64 = 2 * (0x7FFF - v71);
        }
        else
        {
          LODWORD(v69) = DWORD2(v115);
          v64 = v115;
        }
        if ( v71 )
LABEL_159:
          LOBYTE(v64) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v68,
                          (_DWORD)v69,
                          v64);
      }
    }
  }
  return v64;
}
