/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C000DB00
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005B50 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C00098DC (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxSetState @ 0x1C000AEC0 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B100 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000B710 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010B30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0036D6C (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0037908 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E6D0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F59C (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r12d
  ULONG_PTR v8; // r13
  bool v9; // r15
  KIRQL v10; // al
  KIRQL v11; // r8
  ULONG_PTR v12; // rbx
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
  __int64 ***v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r12
  int v39; // r15d
  KIRQL v40; // r8
  __int64 *v41; // rax
  __int64 *v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  signed __int32 v48; // eax
  __int64 v49; // rcx
  _QWORD *v50; // r15
  int v51; // r12d
  __int64 *v52; // rax
  int *v53; // rbx
  __int64 v54; // rsi
  _BYTE *v55; // rbx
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
  const wchar_t *v69; // rdx
  const wchar_t *v70; // r9
  __int64 v71; // rcx
  __int16 v72; // ax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  int v76; // r9d
  __int64 v77; // r8
  __int64 v78; // r8
  __int64 v79; // r8
  __int64 v80; // rdx
  unsigned int v81; // eax
  int v82; // eax
  __int64 v83; // rcx
  _QWORD *v84; // rax
  _DWORD *v85; // rcx
  _QWORD *v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  _QWORD *v91; // rcx
  __int64 ***v92; // rax
  __int64 *v93; // rcx
  int v94; // eax
  ULONG_PTR v95; // r10
  __int64 v96; // r8
  signed __int32 v97; // ecx
  __int64 v98; // rdx
  const wchar_t *v99; // rdx
  __int64 v100; // rcx
  __int16 v101; // ax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  ULONG Priority; // [rsp+28h] [rbp-91h]
  KIRQL v105; // [rsp+30h] [rbp-89h]
  KIRQL v106; // [rsp+31h] [rbp-88h]
  _DWORD *v107; // [rsp+38h] [rbp-81h]
  __int64 *v108; // [rsp+40h] [rbp-79h] BYREF
  __int64 **v109; // [rsp+48h] [rbp-71h]
  ULONG_PTR v110; // [rsp+50h] [rbp-69h] BYREF
  __int64 *v111; // [rsp+58h] [rbp-61h] BYREF
  __int64 **v112; // [rsp+60h] [rbp-59h]
  __int64 v113; // [rsp+68h] [rbp-51h]
  __int64 v114; // [rsp+70h] [rbp-49h]
  ULONG_PTR v115; // [rsp+78h] [rbp-41h]
  ULONG_PTR v116; // [rsp+80h] [rbp-39h]
  __int64 v117; // [rsp+88h] [rbp-31h]
  ULONG_PTR v118; // [rsp+90h] [rbp-29h]
  __int64 v119; // [rsp+98h] [rbp-21h]
  __int64 v120; // [rsp+A8h] [rbp-11h]
  __int64 TimeStampInMicroSeconds; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v122; // [rsp+C0h] [rbp+7h]
  __int64 v123; // [rsp+C8h] [rbp+Fh]

  v4 = 0;
  v108 = 0LL;
  v109 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v8 = *(_QWORD *)(a1 + 64);
  v116 = v8;
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = (*(_DWORD *)(v8 + 1320) & 0x100000) == 0;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  v11 = v10;
  *(_QWORD *)(a4 + 144) = a3;
  v12 = *(_QWORD *)(a4 + 8);
  v106 = v10;
  v118 = v12;
  if ( *(_DWORD *)(v12 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 564), 0xFFFFFFFF) <= 1 )
  {
    v13 = *(_QWORD *)(v12 + 440);
    if ( *(_DWORD *)(v13 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x66725045uLL, 0LL);
    v14 = *(_DWORD **)(v13 + 24);
    v107 = v14;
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
      *(_QWORD *)(v16 + 24) = v11;
    }
    v17 = v12 + 896;
    v18 = *(_QWORD *)(*(_QWORD *)(v12 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v12 + 384) + 44LL);
    v115 = v12 + 928;
    *(_DWORD *)(v12 + 896) = 0;
    *(_DWORD *)(v12 + 920) = 0;
    *(_QWORD *)(v12 + 904) = v18;
    if ( v9 )
    {
      v73 = *(_QWORD *)(v12 + 384);
      if ( (*(_BYTE *)(v73 + 10) & 5) != 0 )
      {
        v19 = *(PVOID *)(v73 + 24);
      }
      else
      {
        v19 = MmMapLockedPagesSpecifyCache((PMDL)v73, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v14 = v107;
      }
      *(_QWORD *)(v12 + 912) = v19;
    }
    else
    {
      v19 = *(PVOID *)(v12 + 912);
    }
    if ( !v19 && v9 )
    {
      v74 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v74 + 40) )
      {
        v75 = *(_QWORD *)(v74 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v74 + 24)) & *(_DWORD *)(v74 + 32));
        *(_DWORD *)v75 = 826363204;
        *(_QWORD *)(v75 + 8) = 0LL;
        *(_QWORD *)(v75 + 16) = 0LL;
        *(_QWORD *)(v75 + 24) = v12;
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
        *(_QWORD *)(v21 + 16) = v12;
        *(_QWORD *)(v21 + 24) = *(unsigned int *)(v12 + 356);
      }
      v22 = *(_QWORD *)(v12 + 568);
      v23 = 0LL;
      LODWORD(v113) = 0;
      if ( *(_DWORD *)(v12 + 560) )
      {
        v24 = (_QWORD *)(v22 + 144);
        do
        {
          v25 = 0;
          v26 = *v24 + 16LL;
          if ( *(_DWORD *)*v24 )
          {
            v27 = v113;
            do
            {
              v28 = *(_QWORD *)v26;
              v29 = *(_DWORD *)(v26 + 8);
              v30 = v28;
              v114 = *(_QWORD *)v26;
              if ( v23 == v28 )
              {
                _InterlockedOr((volatile signed __int32 *)v17, 1u);
                v77 = *(_QWORD *)(a1 + 64);
                v117 = v77;
                if ( *(_QWORD *)(v77 + 40) )
                {
                  v78 = *(_QWORD *)(v117 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
                  *(_QWORD *)(v78 + 16) = (unsigned int)v28;
                  LODWORD(v20) = v23;
                  *(_QWORD *)(v78 + 24) = (unsigned int)v23;
                  *(_DWORD *)v78 = 859917636;
                  *(_QWORD *)(v78 + 8) = 0LL;
                }
              }
              if ( v29 )
              {
                v31 = v115;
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
                  LODWORD(v114) = v32;
                  v29 -= v20;
                  if ( !v29 )
                    break;
                  v30 = v114;
                }
                v115 = v31;
                LODWORD(v113) = v27;
              }
              ++v25;
              v26 += 24LL;
              v23 = v28;
            }
            while ( v25 < *(_DWORD *)*v24 );
            v12 = v118;
          }
          ++v4;
          v24 += 19;
        }
        while ( v4 < *(_DWORD *)(v12 + 560) );
        v8 = v116;
        v14 = v107;
      }
      if ( v14[108] == 2 )
        _InterlockedOr((volatile signed __int32 *)(v12 + 108), 4u);
      _InterlockedOr((volatile signed __int32 *)(v12 + 108), 2u);
      if ( *(_DWORD *)(v12 + 112) == 3 )
      {
        USBPORT_Core_iCompleteTransfer(a1, 0LL, v12, -1073676288, 20, 6);
        goto LABEL_57;
      }
      if ( (*(_DWORD *)(v12 + 108) & 0x20) != 0 )
      {
        v76 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v12 + 232), v12);
        if ( v76 )
        {
          v79 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v79 + 40) )
          {
            v80 = *(_QWORD *)(v79 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
            *(_DWORD *)v80 = 876694852;
            *(_QWORD *)(v80 + 8) = 0LL;
            *(_QWORD *)(v80 + 16) = 0LL;
            *(_QWORD *)(v80 + 24) = v12;
          }
          Priority = 11;
          LODWORD(BugCheckParameter4) = 2;
          goto LABEL_110;
        }
        v14 = v107;
      }
      v33 = -1073741811;
      v109 = &v108;
      v108 = (__int64 *)&v108;
      *(_QWORD *)(v12 + 472) = v12 + 464;
      *(_QWORD *)(v12 + 464) = v12 + 464;
      if ( *(_DWORD *)(v12 + 356) > v14[119] )
      {
        *(_DWORD *)(v12 + 52) = 1;
        v81 = v14[111];
        if ( v81 < 2 )
        {
          v33 = -1073741637;
        }
        else if ( v81 - 2 <= 1 )
        {
          if ( v14[119] > 0x1000u )
            Priority = 0x80000;
          else
            Priority = v14[119];
          v82 = USBPORT_Split_iBulkInterruptTransfer(a1, v20, (_DWORD)v14, v12, (__int64)&v108, Priority);
          v14 = v107;
          v33 = v82;
        }
      }
      else
      {
        *(_DWORD *)(v12 + 52) = 0;
        v34 = (__int64 ***)(v12 + 496);
        v35 = v109;
        if ( *v109 != (__int64 *)&v108 )
          goto LABEL_146;
        *(_QWORD *)(v12 + 504) = v109;
        *v34 = &v108;
        v33 = 0;
        *v35 = v34;
        v109 = (__int64 **)(v12 + 496);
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
          *(_QWORD *)(v37 + 24) = v12;
        }
        v38 = *(_QWORD *)(v12 + 16);
        v112 = &v111;
        v39 = 0;
        v113 = v38;
        v111 = (__int64 *)&v111;
        v40 = *(_DWORD *)(v12 + 52) != 1;
        v105 = v40;
        while ( 1 )
        {
          v41 = v108;
          if ( v108 == (__int64 *)&v108 )
            break;
          if ( (__int64 **)v108[1] != &v108 )
            goto LABEL_146;
          v42 = (__int64 *)*v108;
          if ( *(__int64 **)(*v108 + 8) != v108 )
            goto LABEL_146;
          v108 = (__int64 *)*v108;
          v42[1] = (__int64)&v108;
          v43 = (__int64)(v41 - 62);
          v44 = *(_QWORD *)(a1 + 64);
          v110 = (ULONG_PTR)(v41 - 62);
          if ( *(_QWORD *)(v44 + 40) )
          {
            v45 = _InterlockedDecrement((volatile signed __int32 *)(v44 + 24));
            v43 = v110;
            v46 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)v45 & *(_DWORD *)(v44 + 32));
            *(_DWORD *)v46 = 846417220;
            *(_QWORD *)(v46 + 8) = v43;
            *(_QWORD *)(v46 + 16) = v14;
            *(_QWORD *)(v46 + 24) = 1LL;
          }
          if ( v39 == 1 )
          {
            USBPORT_TxSetState(a1, v44, v43, 22, 4);
            v14 = v107;
            v84 = (_QWORD *)(v43 + 280);
            v85 = v107 + 76;
            v86 = (_QWORD *)*((_QWORD *)v107 + 39);
            if ( (_DWORD *)*v86 != v107 + 76 )
              goto LABEL_146;
            *v84 = v85;
            *(_QWORD *)(v43 + 288) = v86;
            *v86 = v84;
            *((_QWORD *)v85 + 1) = v84;
          }
          else if ( v39 == 2 )
          {
            USBPORT_TxSetState(a1, v44, v43, 25, 11);
            v14 = v107;
          }
          else
          {
            v47 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v47 + 40) )
            {
              v48 = _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
              v43 = v110;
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
                goto LABEL_146;
              *v67 = v50;
              *(_QWORD *)(v43 + 288) = v66;
              *v66 = v67;
              v50[1] = v67;
            }
            v14 = v107;
            if ( v51 )
            {
              v65 = v51 == 1;
              v38 = v113;
              if ( v65 )
                v39 = 1;
              else
                v39 = 2;
            }
            else
            {
              v38 = v113;
              v39 = 0;
            }
          }
          v40 = v105;
          if ( v43 != v12 )
          {
            v87 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v87 + 40) )
            {
              v88 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32);
              v89 = v110;
              v90 = *(_QWORD *)(v87 + 40) + 32 * v88;
              *(_DWORD *)v90 = 879971652;
              *(_QWORD *)(v90 + 8) = v89;
              *(_QWORD *)(v90 + 16) = v12;
              *(_QWORD *)(v90 + 24) = 1LL;
            }
            USBPORT_Core_iInsertPriorityTransferDirect(a1, (__int64 *)&v110, v38);
            v14 = v107;
            v40 = v105;
            if ( v110 )
            {
              if ( v39 == 2 )
              {
                v91 = v112;
                v92 = (__int64 ***)(v110 + 496);
                if ( *v112 != (__int64 *)&v111 )
                  goto LABEL_146;
                *(_QWORD *)(v110 + 504) = v112;
                *v92 = &v111;
                *v91 = v92;
                v112 = (__int64 **)v92;
              }
            }
          }
        }
        while ( 1 )
        {
          v52 = v111;
          if ( v111 == (__int64 *)&v111 )
            goto LABEL_57;
          if ( (__int64 **)v111[1] != &v111 )
            goto LABEL_146;
          v93 = (__int64 *)*v111;
          if ( *(__int64 **)(*v111 + 8) != v111 )
            goto LABEL_146;
          v111 = (__int64 *)*v111;
          v93[1] = (__int64)&v111;
          v110 = (ULONG_PTR)(v52 - 62);
          v94 = USBPORT_MiniportStatus_TO_USBDStatus(5);
          v96 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v96 + 40) )
          {
            v97 = _InterlockedDecrement((volatile signed __int32 *)(v96 + 24));
            v95 = v110;
            v98 = *(_QWORD *)(v96 + 40) + 32LL * ((unsigned int)v97 & *(_DWORD *)(v96 + 32));
            *(_DWORD *)v98 = 896748868;
            *(_QWORD *)(v98 + 8) = 0LL;
            *(_QWORD *)(v98 + 16) = v94;
            *(_QWORD *)(v98 + 24) = v95;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v95, v94, 24, 11);
        }
      }
      if ( *(_QWORD *)(v36 + 40) )
      {
        v83 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v83 = 893472068;
        *(_QWORD *)(v83 + 8) = 0LL;
        *(_QWORD *)(v83 + 16) = v33;
        *(_QWORD *)(v83 + 24) = v12;
      }
      Priority = 11;
      LODWORD(BugCheckParameter4) = 13;
    }
    v76 = -1073737728;
LABEL_110:
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v12, v76, BugCheckParameter4, Priority);
LABEL_57:
    v53 = *(int **)(a1 + 64);
    USBPORT_AssertSig((ULONG_PTR)v53, *v53, 0x4F444648u);
    if ( v53[1092] > 0 )
      USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v8 + 3456));
    v54 = *(_QWORD *)(a1 + 64);
    v55 = (_BYTE *)(v8 + 5896);
    v56 = 0LL;
    v105 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 512));
    if ( v55 == (_BYTE *)(v54 + 552) )
    {
      --*(_DWORD *)(v54 + 544);
      goto LABEL_63;
    }
    v57 = *(_QWORD *)v55;
    if ( *(_BYTE **)(*(_QWORD *)v55 + 8LL) == v55 )
    {
      v58 = (_QWORD *)*((_QWORD *)v55 + 1);
      if ( (_BYTE *)*v58 == v55 )
      {
        *v58 = v57;
        *(_QWORD *)(v57 + 8) = v58;
        *(_QWORD *)v55 = 0LL;
        *((_QWORD *)v55 + 1) = 0LL;
        *((_QWORD *)v55 + 4) = 0LL;
        v55[49] = 1;
LABEL_63:
        v59 = *(_DWORD *)(v54 + 520) - 1;
        *(_DWORD *)(v54 + 520) = v59;
        if ( *((_DWORD *)v55 + 7) == 1836348225 && --*(_DWORD *)(v54 + 524) == -1 )
        {
          KeSetEvent((PRKEVENT)(v54 + 776), 1, 0);
          v59 = *(_DWORD *)(v54 + 520);
        }
        if ( !v59 )
          KeSetEvent((PRKEVENT)(v54 + 664), 1, 0);
        if ( *(_QWORD *)(v54 + 528) == v54 + 528 )
          v56 = (struct _KEVENT *)(v54 + 744);
        if ( v55[48] )
        {
          ExFreePoolWithTag(v55, 0);
        }
        else if ( v55 != (_BYTE *)(v54 + 552) )
        {
          memset(v55, 0, 0x38uLL);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 512), v105);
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
        *(_DWORD *)(v116 + 2536) = 0;
        v62 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)v62 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        v63 = v106;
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
              v122 = USBPort_GetTimeStampInMicroSeconds();
              v99 = L"PROCESS_SG_LIST_CALLBACK";
              v123 = v122 - TimeStampInMicroSeconds;
              LODWORD(v70) = 0;
              v120 = 0LL;
              v100 = 0x7FFFLL;
              do
              {
                if ( !*v99 )
                  break;
                ++v99;
                --v100;
              }
              while ( v100 );
              v101 = v100 ? 0x7FFF - v100 : 0;
              if ( v100 )
              {
                v64 = 2 * v101;
                v70 = L"PROCESS_SG_LIST_CALLBACK";
              }
              else
              {
                v64 = v120;
              }
              if ( v100 )
                goto LABEL_165;
            }
          }
        }
        return v64;
      }
    }
LABEL_146:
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
        v122 = USBPort_GetTimeStampInMicroSeconds();
        v69 = L"PROCESS_SG_LIST_CALLBACK";
        v123 = v122 - TimeStampInMicroSeconds;
        LODWORD(v70) = 0;
        v119 = 0LL;
        v71 = 0x7FFFLL;
        do
        {
          if ( !*v69 )
            break;
          ++v69;
          --v71;
        }
        while ( v71 );
        v72 = v71 ? 0x7FFF - v71 : 0;
        if ( v71 )
        {
          v64 = 2 * v72;
          v70 = L"PROCESS_SG_LIST_CALLBACK";
        }
        else
        {
          v64 = v119;
        }
        if ( v71 )
LABEL_165:
          LOBYTE(v64) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v68,
                          (_DWORD)v70,
                          v64);
      }
    }
  }
  return v64;
}
