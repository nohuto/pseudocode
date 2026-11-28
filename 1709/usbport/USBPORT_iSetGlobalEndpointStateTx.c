/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001380 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x1C00043B0 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_Core_iZapEndpoint @ 0x1C0004410 (USBPORT_Core_iZapEndpoint.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C00079E0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0019D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00369D0 (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     MPf_SetEndpointStatus @ 0x1C0006008 (MPf_SetEndpointStatus.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C00079E0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C00081F4 (USBPORT_SetEp_PAUSE.c)
 *     MPf_AbortTransfer @ 0x1C0008424 (MPf_AbortTransfer.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C001A5BC (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C001A688 (USBPORT_SetEp_ACTIVE.c)
 *     MPf_SetEndpointState @ 0x1C001A6F4 (MPf_SetEndpointState.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C001CFEC (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C001DA68 (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C0026570 (USBPORT_SignalEpStateEvent.c)
 *     MPf_CloseEndpoint @ 0x1C00265C8 (MPf_CloseEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0026AB4 (MPf_DbgFreeEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     MPf_GetEndpointState @ 0x1C002F194 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x1C002F478 (MPf_RebalanceEndpoint.c)
 *     MPf_SubmitIsochTransfer @ 0x1C002F8FC (MPf_SubmitIsochTransfer.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C0031A0C (USBPORT_SetEp_CLOSED.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(__int64 a1, _DWORD *a2, int a3, __int64 a4, int *a5, __int64 a6)
{
  ULONG_PTR v6; // r15
  __int64 v7; // r10
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rcx
  _DWORD *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // r15
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int EndpointState; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // ecx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 result; // rax
  int v49; // ecx
  int v50; // eax
  __int64 v51; // rcx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rax
  _QWORD *v60; // rcx
  __int64 v61; // rax
  _QWORD *v62; // rcx
  int v63; // eax
  __int64 v64; // rax
  _QWORD *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // ebx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  int v87; // edx
  KIRQL v88; // r12
  KIRQL v89; // dl
  KSPIN_LOCK *v90; // rcx
  KIRQL v91; // bl
  int v92; // [rsp+60h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 64);
  v7 = a3;
  v11 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v12 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v12 = 826893683;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = a2;
    *(_QWORD *)(v12 + 24) = v7;
  }
  LODWORD(v13) = a2[24];
  v14 = ((unsigned __int8)a2[38] + 1) & 7;
  a2[38] = v14;
  v15 = 16 * v14;
  v16 = (_DWORD *)((char *)a2 + v15 + 156);
  *v16 = v7;
  v16[1] = v13;
  if ( (_DWORD)v7 == 14 )
  {
LABEL_165:
    v85 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v85 + 40) )
    {
      v86 = *(_QWORD *)(v85 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
      *(_DWORD *)v86 = 944334195;
      *(_QWORD *)(v86 + 8) = (int)a2[19];
      *(_QWORD *)(v86 + 16) = a2;
      *(_QWORD *)(v86 + 24) = (int)a2[24];
    }
    v87 = a2[24];
    if ( (unsigned int)(v87 - 4) <= 5 )
      goto LABEL_172;
    if ( !v87 || v87 == 3 || v87 == 10 )
      goto LABEL_196;
    if ( v87 != 11 )
    {
LABEL_172:
      if ( (_DWORD)v7 == 14 )
      {
        v11 = 0;
        if ( a2[4] != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x50456368uLL, 0LL);
        if ( (a2[8] & 2) == 0 && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL) && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
        {
          v88 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v89 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
          v90 = (KSPIN_LOCK *)(v6 + 2336);
          if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
          {
            KeReleaseSpinLock(v90, v89);
          }
          else
          {
            KeReleaseSpinLock(v90, v89);
            (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v6 + 1096) + 216LL))(
              *(_QWORD *)(v6 + 1088),
              a2 + 178);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v88);
          v11 = 0;
        }
        goto LABEL_196;
      }
      if ( (_DWORD)v7 == 16 )
      {
        if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        {
          if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
          {
            v11 = MPf_SubmitIsochTransfer(v6, a2, a4);
          }
          else
          {
            v11 = 5;
            if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) && v87 != 11 )
            {
              v91 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
              v92 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096)
                                                                                          + 176LL))(
                      *(_QWORD *)(v6 + 1088),
                      a2 + 178,
                      a4 + 352,
                      *(_QWORD *)(a4 + 448),
                      a4 + 896);
              KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v91);
              v11 = v92;
            }
          }
          if ( !v11 )
            a2[150] = *(_DWORD *)(a4 + 360);
        }
        goto LABEL_196;
      }
      if ( (_DWORD)v7 != 15 || !a4 )
      {
LABEL_196:
        v16[2] = v13;
        v16[3] = a2[19];
        goto LABEL_197;
      }
      MPf_AbortTransfer((_QWORD *)v6, (__int64)a2, a4, a6);
    }
    v11 = 0;
    goto LABEL_196;
  }
  switch ( (int)v7 )
  {
    case 1:
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 843670899;
        *(_QWORD *)(v20 + 8) = 0LL;
        *(_QWORD *)(v20 + 16) = a2;
        *(_QWORD *)(v20 + 24) = (int)a2[24];
      }
      if ( a2[24] )
        goto LABEL_13;
      v21 = v6 + 4592;
      v22 = *(_QWORD **)(v21 + 8);
      if ( *v22 != v21 )
        __fastfail(3u);
      *(_QWORD *)a2 = v21;
      *((_QWORD *)a2 + 1) = v22;
      *v22 = a2;
      *(_QWORD *)(v21 + 8) = a2;
LABEL_11:
      a2[20] = 2;
      a2[19] = 2;
LABEL_12:
      LODWORD(v13) = 6;
      a2[24] = 6;
      goto LABEL_13;
    case 2:
      v55 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v55 + 40) )
      {
        v15 = *(_QWORD *)(v55 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
        *(_DWORD *)v15 = 842098035;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = a2;
        *(_QWORD *)(v15 + 24) = (int)a2[24];
      }
      LODWORD(v13) = a2[24];
      if ( (((_DWORD)v13 - 4) & 0xFFFFFFF9) == 0 && (_DWORD)v13 != 10 )
      {
        v38 = USBPORT_SetEp_REMOVE(a1, a2, 6LL);
        goto LABEL_65;
      }
      if ( (_DWORD)v13 != 11 )
        goto LABEL_13;
      USBPORT_SignalEpStateEvent(v15, a2, 4LL);
      v11 = 6;
      v16[2] = 11;
      v16[3] = a2[19];
      break;
    case 3:
      v56 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v56 + 40) )
      {
        v57 = *(_QWORD *)(v56 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
        *(_DWORD *)v57 = 858875251;
        *(_QWORD *)(v57 + 8) = 0LL;
        *(_QWORD *)(v57 + 16) = a2;
        *(_QWORD *)(v57 + 24) = (int)a2[24];
      }
      v58 = a2[24];
      switch ( v58 )
      {
        case 11:
          v64 = *(_QWORD *)a2;
          if ( *(_DWORD **)(*(_QWORD *)a2 + 8LL) != a2 || (v65 = (_QWORD *)*((_QWORD *)a2 + 1), (_DWORD *)*v65 != a2) )
            __fastfail(3u);
          *v65 = v64;
          *(_QWORD *)(v64 + 8) = v65;
          *((_QWORD *)a2 + 1) = a2;
          *(_QWORD *)a2 = a2;
          a2[24] = 3;
          break;
        case 0:
          a2[19] = 5;
          LODWORD(v13) = 9;
          a2[20] = 5;
          a2[24] = 3;
          v16[2] = 9;
          v16[3] = a2[19];
          goto LABEL_197;
        case 7:
          v61 = *(_QWORD *)a2;
          if ( *(_DWORD **)(*(_QWORD *)a2 + 8LL) != a2 || (v62 = (_QWORD *)*((_QWORD *)a2 + 1), (_DWORD *)*v62 != a2) )
            __fastfail(3u);
          *v62 = v61;
          *(_QWORD *)(v61 + 8) = v62;
          *((_QWORD *)a2 + 1) = a2;
          *(_QWORD *)a2 = a2;
          v63 = USBPORT_SetEp_CLOSED(a1, a2, 6LL);
          v11 = 6;
          LODWORD(v13) = 9;
          a2[24] = v63;
          v16[2] = 9;
          v16[3] = a2[19];
          goto LABEL_197;
        case 10:
          v59 = *(_QWORD *)a2;
          if ( *(_QWORD *)a2 )
          {
            v60 = (_QWORD *)*((_QWORD *)a2 + 1);
            if ( v60 )
            {
              if ( *(_DWORD **)(v59 + 8) != a2 || (_DWORD *)*v60 != a2 )
                __fastfail(3u);
              *v60 = v59;
              LODWORD(v13) = 9;
              *(_QWORD *)(v59 + 8) = v60;
              *((_QWORD *)a2 + 1) = a2;
              *(_QWORD *)a2 = a2;
              v16[2] = 9;
              v16[3] = a2[19];
              goto LABEL_197;
            }
          }
          break;
      }
      LODWORD(v13) = 9;
      v16[2] = 9;
      v16[3] = a2[19];
      break;
    case 4:
    case 9:
      v13 = (int)a2[24];
      v30 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
        *(_DWORD *)v31 = 910779763;
        *(_QWORD *)(v31 + 8) = 0LL;
        *(_QWORD *)(v31 + 16) = a2;
        *(_QWORD *)(v31 + 24) = v13;
      }
      switch ( (_DWORD)v13 )
      {
        case 6:
          v34 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v34 + 40) )
          {
            v35 = *(_QWORD *)(v34 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
            *(_DWORD *)v35 = 927556979;
            *(_QWORD *)(v35 + 8) = 0LL;
            *(_QWORD *)(v35 + 16) = a2;
            *(_QWORD *)(v35 + 24) = 6LL;
          }
LABEL_53:
          v36 = USBPORT_SetEp_ACTIVE(a1, a2, 6LL);
          a2[24] = v36;
          LODWORD(v13) = v36;
          USBPORT_Core_iEndpointActive(a1, a2);
          v11 = 6;
          v16[2] = v13;
          v16[3] = a2[19];
          break;
        case 2:
        case 7:
        case 0xB:
          v32 = *(_QWORD *)(a1 + 64);
          if ( !*(_QWORD *)(v32 + 40) )
            goto LABEL_13;
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 944334195;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_QWORD *)(v33 + 16) = a2;
          *(_QWORD *)(v33 + 24) = v13;
          v16[2] = v13;
          v16[3] = a2[19];
          break;
        case 0xC:
          LODWORD(v13) = 14;
          a2[24] = 14;
          v16[2] = 14;
          v16[3] = a2[19];
          break;
        case 0xD:
          LODWORD(v13) = 15;
          a2[24] = 15;
          v16[2] = 15;
          v16[3] = a2[19];
          break;
        default:
          goto LABEL_13;
      }
      break;
    case 5:
    case 8:
      v13 = (int)a2[24];
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v15 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v15 = 961111411;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = a2;
        *(_QWORD *)(v15 + 24) = v13;
      }
      if ( (_DWORD)v13 == 4 )
      {
        v38 = USBPORT_SetEp_PAUSE(a1, v7, a2);
LABEL_65:
        v11 = 6;
        LODWORD(v13) = v38;
        a2[24] = v38;
        v16[2] = v38;
        v16[3] = a2[19];
      }
      else
      {
        switch ( (int)v13 )
        {
          case 5:
          case 8:
            a2[24] = 5;
            LODWORD(v13) = 5;
            v16[2] = 5;
            v16[3] = a2[19];
            break;
          case 6:
            if ( (_DWORD)v7 != 8 )
              goto LABEL_13;
            USBPORT_Core_iEndpointPaused(a1, a2, 6LL);
            v11 = 6;
            v16[2] = v13;
            v16[3] = a2[19];
            break;
          case 7:
            USBPORT_SignalEpStateEvent(v15, a2, 2LL);
            LODWORD(v13) = a2[24];
            v11 = 6;
            v16[2] = v13;
            v16[3] = a2[19];
            break;
          case 11:
            LODWORD(v13) = a2[24];
            USBPORT_SignalEpStateEvent(v15, a2, 2LL);
            v11 = 6;
            v16[2] = v13;
            v16[3] = a2[19];
            break;
          case 14:
            goto LABEL_152;
          case 15:
            goto LABEL_60;
          default:
            goto LABEL_13;
        }
      }
      break;
    case 6:
    case 10:
      v39 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v39 + 40) )
      {
        v40 = *(_QWORD *)(v39 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
        *(_DWORD *)v40 = 808543603;
        *(_QWORD *)(v40 + 8) = 0LL;
        *(_QWORD *)(v40 + 16) = a2;
        *(_QWORD *)(v40 + 24) = (int)a2[24];
      }
      v41 = a2[24];
      switch ( v41 )
      {
        case 2:
          v52 = 10;
          v53 = 7;
          if ( (_DWORD)v7 == 10 )
            v53 = 10;
          else
            v52 = 7;
          a2[24] = v53;
          a2[19] = a2[20];
          v16[2] = v52;
          v16[3] = a2[19];
          if ( a5 )
            *a5 = 6;
          USBPORT_Core_iEndpointPaused(a1, a2, 6LL);
          USBPORT_SignalEpStateEvent(v54, a2, 4LL);
          return (unsigned int)a2[24];
        case 5:
          v49 = 10;
          v50 = 6;
          if ( (_DWORD)v7 == 10 )
            v50 = 10;
          else
            v49 = 6;
          a2[24] = v50;
          a2[19] = a2[20];
          v16[2] = v49;
          v16[3] = a2[19];
          if ( a5 )
            *a5 = 6;
          USBPORT_Core_iEndpointPaused(a1, a2, 6LL);
          USBPORT_SignalEpStateEvent(v51, a2, 2LL);
          return (unsigned int)a2[24];
        case 8:
          v44 = 10;
          v45 = 6;
          if ( (_DWORD)v7 == 10 )
            v45 = 10;
          else
            v44 = 6;
          a2[24] = v45;
          a2[19] = a2[20];
          v16[2] = v44;
          v16[3] = a2[19];
          if ( a5 )
            *a5 = 6;
          USBPORT_Core_iEndpointPaused(a1, a2, 6LL);
          v46 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v46 + 40) )
          {
            v47 = *(_QWORD *)(v46 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
            *(_DWORD *)v47 = 892429683;
            *(_QWORD *)(v47 + 8) = 0LL;
            *(_QWORD *)(v47 + 16) = a2;
            *(_QWORD *)(v47 + 24) = (int)a2[24];
          }
          result = USBPORT_iSetGlobalEndpointState(a1, (__int64)a2, 9LL);
          a2[24] = result;
          return result;
      }
      if ( (_DWORD)v7 != 10 )
        goto LABEL_13;
      v42 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v42 + 40) )
      {
        v43 = *(_QWORD *)(v42 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
        *(_DWORD *)v43 = 825320819;
        *(_QWORD *)(v43 + 8) = 0LL;
        *(_QWORD *)(v43 + 16) = a2;
        *(_QWORD *)(v43 + 24) = (int)a2[24];
      }
      a2[24] = 10;
      LODWORD(v13) = 10;
      v16[2] = 10;
      v16[3] = a2[19];
      break;
    case 7:
      a2[8] &= ~8u;
      LODWORD(v13) = 6;
      a2[19] = 2;
      a2[24] = 6;
      a2[20] = 2;
      v16[2] = 6;
      v16[3] = a2[19];
      break;
    case 11:
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 860448115;
        *(_QWORD *)(v24 + 8) = (int)a2[19];
        *(_QWORD *)(v24 + 16) = a2;
        *(_QWORD *)(v24 + 24) = (int)a2[24];
      }
      v25 = *(_QWORD *)(a1 + 64);
      if ( (_DWORD)v13 == 10 )
      {
        if ( *(_QWORD *)(v25 + 40) )
        {
          v28 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v28 = 877225331;
          *(_QWORD *)(v28 + 8) = 0LL;
          *(_QWORD *)(v28 + 16) = a2;
          *(_QWORD *)(v28 + 24) = (int)a2[24];
        }
        EndpointState = MPf_GetEndpointState(v6, a2, 6LL);
        a2[19] = EndpointState;
        switch ( EndpointState )
        {
          case 2:
            a2[24] = 6;
            LODWORD(v13) = 6;
            break;
          case 3:
            a2[24] = 4;
            LODWORD(v13) = 4;
            MPf_SetEndpointStatus(v6, (ULONG_PTR)a2);
            v11 = 6;
            v16[2] = 4;
            v16[3] = a2[19];
            goto LABEL_197;
          case 4:
            LODWORD(v13) = 7;
            a2[24] = 7;
            MPf_SetEndpointStatus(v6, (ULONG_PTR)a2);
            v11 = 6;
            v16[2] = 7;
            v16[3] = a2[19];
            goto LABEL_197;
        }
        MPf_SetEndpointStatus(v6, (ULONG_PTR)a2);
        v11 = 6;
        v16[2] = v13;
        v16[3] = a2[19];
      }
      else if ( (_DWORD)v13 == 11 )
      {
        if ( *(_QWORD *)(v25 + 40) )
        {
          v27 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v27 = 2016765299;
          *(_QWORD *)(v27 + 8) = (int)a2[19];
          *(_QWORD *)(v27 + 16) = a2;
          *(_QWORD *)(v27 + 24) = (int)a2[24];
        }
        LODWORD(v13) = a2[24];
        v16[2] = v13;
        v16[3] = a2[19];
      }
      else
      {
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v26 = 894002547;
          *(_QWORD *)(v26 + 8) = (int)a2[19];
          *(_QWORD *)(v26 + 16) = a2;
          *(_QWORD *)(v26 + 24) = (int)a2[24];
        }
        LODWORD(v13) = a2[24];
        MPf_SetEndpointStatus(v6, (ULONG_PTR)a2);
        v11 = 6;
        v16[2] = v13;
        v16[3] = a2[19];
      }
      break;
    case 13:
      v68 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v68 + 40) )
      {
        v69 = *(_QWORD *)(v68 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
        *(_DWORD *)v69 = 909206899;
        *(_QWORD *)(v69 + 8) = 0LL;
        *(_QWORD *)(v69 + 16) = a2;
        *(_QWORD *)(v69 + 24) = (int)a2[24];
      }
      v70 = a2[24];
      if ( v70 )
      {
        if ( v70 == 11 )
          goto LABEL_137;
        MPf_SetEndpointState(v6, a2, 4LL);
        a2[20] = 4;
        a2[19] = 4;
        MPf_CloseEndpoint(v6, a2);
        a2[19] = 5;
        a2[20] = 5;
        MPf_DbgFreeEndpoint(v6, a2);
        if ( v70 == 5 )
        {
          v72 = 2LL;
        }
        else
        {
          if ( v70 != 2 )
            goto LABEL_136;
          v72 = 4LL;
        }
        USBPORT_SignalEpStateEvent(v71, a2, v72);
LABEL_136:
        v11 = 6;
        goto LABEL_137;
      }
      a2[19] = 5;
      a2[20] = 5;
LABEL_137:
      LODWORD(v13) = 11;
      a2[24] = 11;
      v16[2] = 11;
      v16[3] = a2[19];
      break;
    case 15:
    case 16:
      goto LABEL_165;
    case 17:
      v73 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v73 + 40) )
      {
        v74 = *(_QWORD *)(v73 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
        *(_DWORD *)v74 = 925984115;
        *(_QWORD *)(v74 + 8) = 0LL;
        *(_QWORD *)(v74 + 16) = a2;
        *(_QWORD *)(v74 + 24) = (int)a2[24];
      }
      LODWORD(v13) = a2[24];
      v16[2] = v13;
      v16[3] = a2[19];
      break;
    case 18:
      v66 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v66 + 40) )
      {
        v67 = *(_QWORD *)(v66 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
        *(_DWORD *)v67 = 942761331;
        *(_QWORD *)(v67 + 8) = 0LL;
        *(_QWORD *)(v67 + 16) = a2;
        *(_QWORD *)(v67 + 24) = (int)a2[24];
      }
      LODWORD(v13) = a2[24];
      if ( (_DWORD)v13 == 7 )
      {
        MPf_CloseEndpoint(v6, a2);
        a2[19] = 5;
        a2[20] = 5;
        MPf_DbgFreeEndpoint(v6, a2);
        memset(a2 + 178, 0, (unsigned int)a2[176]);
        v11 = 6;
        LODWORD(v13) = 11;
      }
      a2[24] = v13;
      v16[2] = v13;
      v16[3] = a2[19];
      break;
    case 19:
      v75 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v75 + 40) )
      {
        v76 = *(_QWORD *)(v75 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
        *(_DWORD *)v76 = 942761331;
        *(_QWORD *)(v76 + 8) = 0LL;
        *(_QWORD *)(v76 + 16) = a2;
        *(_QWORD *)(v76 + 24) = (int)a2[24];
      }
      LODWORD(v13) = a2[24];
      if ( (_DWORD)v13 == 11 || (*(_DWORD *)(v6 + 1320) & 0x400) != 0 )
        goto LABEL_13;
      MPf_RebalanceEndpoint(v6, a2, 6LL);
      v11 = 6;
      v16[2] = v13;
      v16[3] = a2[19];
      break;
    case 20:
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 843670899;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = a2;
        *(_QWORD *)(v18 + 24) = (int)a2[24];
      }
      if ( a2[24] == 11 )
        goto LABEL_11;
      goto LABEL_13;
    case 21:
      v13 = (int)a2[24];
      v77 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v77 + 40) )
      {
        v78 = *(_QWORD *)(v77 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
        *(_DWORD *)v78 = 825386355;
        *(_QWORD *)(v78 + 8) = 0LL;
        *(_QWORD *)(v78 + 16) = a2;
        *(_QWORD *)(v78 + 24) = v13;
      }
      if ( (_DWORD)v13 != 6 )
        goto LABEL_13;
LABEL_152:
      LODWORD(v13) = 12;
      a2[24] = 12;
      v16[2] = 12;
      v16[3] = a2[19];
      break;
    case 22:
      v13 = (int)a2[24];
      v79 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v79 + 40) )
      {
        v80 = *(_QWORD *)(v79 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
        *(_DWORD *)v80 = 842163571;
        *(_QWORD *)(v80 + 8) = 0LL;
        *(_QWORD *)(v80 + 16) = a2;
        *(_QWORD *)(v80 + 24) = v13;
      }
      if ( (_DWORD)v13 == 12 )
      {
LABEL_60:
        LODWORD(v13) = 13;
        a2[24] = 13;
        v16[2] = 13;
        v16[3] = a2[19];
      }
      else if ( (_DWORD)v13 == 14 )
      {
        LODWORD(v13) = 15;
        a2[24] = 15;
        v16[2] = 15;
        v16[3] = a2[19];
      }
      else
      {
LABEL_13:
        v16[2] = v13;
        v16[3] = a2[19];
      }
      break;
    case 23:
      v13 = (int)a2[24];
      v81 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v81 + 40) )
      {
        v82 = *(_QWORD *)(v81 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32));
        *(_DWORD *)v82 = 858940787;
        *(_QWORD *)(v82 + 8) = 0LL;
        *(_QWORD *)(v82 + 16) = a2;
        *(_QWORD *)(v82 + 24) = v13;
      }
      if ( (_DWORD)v13 == 13 )
        goto LABEL_12;
      if ( (_DWORD)v13 == 15 )
        goto LABEL_53;
      goto LABEL_13;
    default:
      v83 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v83 + 40) )
      {
        v84 = *(_QWORD *)(v83 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
        *(_DWORD *)v84 = 1482188147;
        *(_QWORD *)(v84 + 8) = 0LL;
        *(_QWORD *)(v84 + 16) = a2;
        *(_QWORD *)(v84 + 24) = (int)a2[24];
      }
      break;
  }
LABEL_197:
  if ( a5 )
    *a5 = v11;
  return (unsigned int)v13;
}
