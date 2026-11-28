/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C00013A0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0006CB0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0006E3C (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x1C0007770 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_Core_iZapEndpoint @ 0x1C0007980 (USBPORT_Core_iZapEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C600 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000DDF0 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0011250 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00393FC (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0006E3C (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C00072F8 (USBPORT_SetEp_PAUSE.c)
 *     MPf_SetEndpointStatus @ 0x1C000766C (MPf_SetEndpointStatus.c)
 *     MPf_AbortTransfer @ 0x1C000783C (MPf_AbortTransfer.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C000901C (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C0009FD8 (USBPORT_SignalEpStateEvent.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C00143C8 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C0014494 (USBPORT_SetEp_ACTIVE.c)
 *     MPf_SetEndpointState @ 0x1C0014500 (MPf_SetEndpointState.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C001532C (USBPORT_Core_iEndpointPaused.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0015544 (MPf_DbgFreeEndpoint.c)
 *     MPf_CloseEndpoint @ 0x1C00155E8 (MPf_CloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     MPf_GetEndpointState @ 0x1C0031DC0 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x1C0032100 (MPf_RebalanceEndpoint.c)
 *     MPf_SubmitIsochTransfer @ 0x1C00325F0 (MPf_SubmitIsochTransfer.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C0034884 (USBPORT_SetEp_CLOSED.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(__int64 a1, ULONG_PTR a2, int a3, __int64 a4, int *a5, __int64 a6)
{
  ULONG_PTR v6; // rbx
  __int64 v7; // r11
  int v10; // r13d
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rcx
  int *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  KIRQL v19; // r12
  KIRQL v20; // dl
  KSPIN_LOCK *v21; // rcx
  __int64 result; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  KIRQL v28; // di
  __int64 v29; // rdx
  __int64 v30; // rcx
  ULONG_PTR v31; // rbx
  ULONG_PTR *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // ebp
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  int v41; // eax
  int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // ecx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // edi
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rax
  _QWORD *v64; // rcx
  __int64 v65; // rcx
  int EndpointState; // eax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  _QWORD *v72; // rcx
  __int64 v73; // rax
  _QWORD *v74; // rcx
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

  v6 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  v10 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 826893683;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = a2;
    *(_QWORD *)(v11 + 24) = a3;
  }
  LODWORD(v12) = *(_DWORD *)(a2 + 96);
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 152) + 1) & 7;
  *(_DWORD *)(a2 + 152) = v13;
  v14 = 16 * v13;
  v15 = (int *)(v14 + a2 + 156);
  *v15 = a3;
  v15[1] = v12;
  if ( a3 != 14 )
  {
    switch ( a3 )
    {
      case 1:
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 843670899;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = a2;
          *(_QWORD *)(v30 + 24) = *(int *)(a2 + 96);
        }
        if ( *(_DWORD *)(a2 + 96) )
          goto LABEL_28;
        v31 = v6 + 4592;
        v32 = *(ULONG_PTR **)(v31 + 8);
        if ( *v32 != v31 )
          goto LABEL_122;
        *(_QWORD *)a2 = v31;
        *(_QWORD *)(a2 + 8) = v32;
        *v32 = a2;
        *(_QWORD *)(v31 + 8) = a2;
LABEL_43:
        *(_DWORD *)(a2 + 80) = 2;
        *(_DWORD *)(a2 + 76) = 2;
LABEL_44:
        LODWORD(v12) = 6;
        *(_DWORD *)(a2 + 96) = 6;
        goto LABEL_28;
      case 2:
        v40 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v14 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v14 = 842098035;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = a2;
          *(_QWORD *)(v14 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
        if ( (_DWORD)v12 == 4 || (_DWORD)v12 == 6 || (_DWORD)v12 == 8 )
        {
          v41 = USBPORT_SetEp_REMOVE(a1, (_DWORD *)a2);
          *(_DWORD *)(a2 + 96) = v41;
          LODWORD(v12) = v41;
          v15[2] = v41;
          v15[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_18;
        }
        if ( (_DWORD)v12 != 11 )
          goto LABEL_28;
        USBPORT_SignalEpStateEvent(v14, a2, 4);
        v15[2] = 11;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_18;
      case 3:
        v60 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v60 + 40) )
        {
          v61 = *(_QWORD *)(v60 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
          *(_DWORD *)v61 = 858875251;
          *(_QWORD *)(v61 + 8) = 0LL;
          *(_QWORD *)(v61 + 16) = a2;
          *(_QWORD *)(v61 + 24) = *(int *)(a2 + 96);
        }
        v62 = *(_DWORD *)(a2 + 96);
        switch ( v62 )
        {
          case 11:
            v63 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
            {
              v64 = *(_QWORD **)(a2 + 8);
              if ( *v64 == a2 )
              {
                *v64 = v63;
                *(_QWORD *)(v63 + 8) = v64;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
LABEL_120:
                *(_DWORD *)(a2 + 96) = 3;
LABEL_121:
                LODWORD(v12) = 9;
                v15[2] = 9;
                v15[3] = *(_DWORD *)(a2 + 76);
                goto LABEL_18;
              }
            }
            break;
          case 0:
            *(_DWORD *)(a2 + 76) = 5;
            *(_DWORD *)(a2 + 80) = 5;
            goto LABEL_120;
          case 7:
            v73 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
            {
              v74 = *(_QWORD **)(a2 + 8);
              if ( *v74 == a2 )
              {
                *v74 = v73;
                *(_QWORD *)(v73 + 8) = v74;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
                *(_DWORD *)(a2 + 96) = USBPORT_SetEp_CLOSED(a1, a2);
                goto LABEL_121;
              }
            }
            break;
          case 10:
            v71 = *(_QWORD *)a2;
            if ( !*(_QWORD *)a2 )
              goto LABEL_121;
            v72 = *(_QWORD **)(a2 + 8);
            if ( !v72 )
              goto LABEL_121;
            if ( *(_QWORD *)(v71 + 8) == a2 && *v72 == a2 )
            {
              *v72 = v71;
              *(_QWORD *)(v71 + 8) = v72;
              *(_QWORD *)(a2 + 8) = a2;
              *(_QWORD *)a2 = a2;
              goto LABEL_121;
            }
            break;
          default:
            goto LABEL_121;
        }
LABEL_122:
        __fastfail(3u);
      case 4:
      case 9:
        v12 = *(int *)(a2 + 96);
        v23 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v23 + 40) )
        {
          v24 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_DWORD *)v24 = 910779763;
          *(_QWORD *)(v24 + 8) = 0LL;
          *(_QWORD *)(v24 + 16) = a2;
          *(_QWORD *)(v24 + 24) = v12;
        }
        switch ( (_DWORD)v12 )
        {
          case 6:
            v25 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v25 + 40) )
            {
              v26 = *(_QWORD *)(v25 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
              *(_DWORD *)v26 = 927556979;
              *(_QWORD *)(v26 + 8) = 0LL;
              *(_QWORD *)(v26 + 16) = a2;
              *(_QWORD *)(v26 + 24) = 6LL;
            }
LABEL_27:
            v27 = USBPORT_SetEp_ACTIVE(a1, a2);
            *(_DWORD *)(a2 + 96) = v27;
            LODWORD(v12) = v27;
            USBPORT_Core_iEndpointActive(a1, a2);
            break;
          case 2:
          case 7:
          case 0xB:
            v67 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v67 + 40) )
            {
              v68 = *(_QWORD *)(v67 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
              *(_DWORD *)v68 = 944334195;
              *(_QWORD *)(v68 + 8) = 0LL;
              *(_QWORD *)(v68 + 16) = a2;
              *(_QWORD *)(v68 + 24) = v12;
            }
            break;
          case 0xC:
            LODWORD(v12) = 14;
            *(_DWORD *)(a2 + 96) = 14;
            break;
          case 0xD:
            LODWORD(v12) = 15;
            *(_DWORD *)(a2 + 96) = 15;
            break;
        }
        goto LABEL_28;
      case 5:
      case 8:
        v12 = *(int *)(a2 + 96);
        v38 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v38 + 40) )
        {
          v14 = *(_QWORD *)(v38 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
          *(_DWORD *)v14 = 961111411;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = a2;
          *(_QWORD *)(v14 + 24) = v12;
        }
        if ( (_DWORD)v12 == 4 )
        {
          v39 = USBPORT_SetEp_PAUSE(a1, a3, (_DWORD *)a2);
          *(_DWORD *)(a2 + 96) = v39;
          LODWORD(v12) = v39;
          v15[2] = v39;
          v15[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_18;
        }
        if ( (_DWORD)v12 == 11 )
        {
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
          USBPORT_SignalEpStateEvent(v14, a2, 2);
          v15[2] = v12;
          v15[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_18;
        }
        switch ( (int)v12 )
        {
          case 5:
          case 8:
            *(_DWORD *)(a2 + 96) = 5;
            LODWORD(v12) = 5;
            break;
          case 6:
            if ( a3 == 8 )
              USBPORT_Core_iEndpointPaused(a1, a2);
            break;
          case 7:
            USBPORT_SignalEpStateEvent(v14, a2, 2);
            LODWORD(v12) = *(_DWORD *)(a2 + 96);
            break;
          case 14:
            goto LABEL_176;
          case 15:
            goto LABEL_146;
          default:
            goto LABEL_28;
        }
        goto LABEL_28;
      case 6:
      case 10:
        v33 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v33 + 40) )
        {
          v34 = *(_QWORD *)(v33 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v34 = 808543603;
          *(_QWORD *)(v34 + 8) = 0LL;
          *(_QWORD *)(v34 + 16) = a2;
          *(_QWORD *)(v34 + 24) = *(int *)(a2 + 96);
        }
        v35 = *(_DWORD *)(a2 + 96);
        switch ( v35 )
        {
          case 5:
            *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
            v42 = 6;
            if ( a3 == 10 )
              v42 = 10;
            *(_DWORD *)(a2 + 96) = v42;
            v15[2] = v42;
            v15[3] = *(_DWORD *)(a2 + 76);
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, a2);
            USBPORT_SignalEpStateEvent(v43, a2, 2);
            return *(unsigned int *)(a2 + 96);
          case 2:
            v36 = 7;
            if ( a3 == 10 )
              v36 = 10;
            *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
            *(_DWORD *)(a2 + 96) = v36;
            v15[2] = v36;
            v15[3] = *(_DWORD *)(a2 + 76);
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, a2);
            USBPORT_SignalEpStateEvent(v37, a2, 4);
            return *(unsigned int *)(a2 + 96);
          case 8:
            *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
            v51 = 6;
            if ( a3 == 10 )
              v51 = 10;
            *(_DWORD *)(a2 + 96) = v51;
            v15[2] = v51;
            v15[3] = *(_DWORD *)(a2 + 76);
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, a2);
            v52 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v52 + 40) )
            {
              v53 = *(_QWORD *)(v52 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
              *(_DWORD *)v53 = 892429683;
              *(_QWORD *)(v53 + 8) = 0LL;
              *(_QWORD *)(v53 + 16) = a2;
              *(_QWORD *)(v53 + 24) = *(int *)(a2 + 96);
            }
            result = USBPORT_iSetGlobalEndpointState(a1, a2, 9LL);
            *(_DWORD *)(a2 + 96) = result;
            return result;
        }
        if ( a3 == 10 )
        {
          v69 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v69 + 40) )
          {
            v70 = *(_QWORD *)(v69 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
            *(_DWORD *)v70 = 825320819;
            *(_QWORD *)(v70 + 8) = 0LL;
            *(_QWORD *)(v70 + 16) = a2;
            *(_QWORD *)(v70 + 24) = *(int *)(a2 + 96);
          }
          LODWORD(v12) = 10;
          *(_DWORD *)(a2 + 96) = 10;
        }
        goto LABEL_28;
      case 7:
        *(_DWORD *)(a2 + 32) &= ~8u;
        LODWORD(v12) = 6;
        *(_DWORD *)(a2 + 76) = 2;
        *(_DWORD *)(a2 + 96) = 6;
        *(_DWORD *)(a2 + 80) = 2;
        v15[2] = 6;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_18;
      case 11:
        v48 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v48 + 40) )
        {
          v49 = *(_QWORD *)(v48 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
          *(_DWORD *)v49 = 860448115;
          *(_QWORD *)(v49 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v49 + 16) = a2;
          *(_QWORD *)(v49 + 24) = *(int *)(a2 + 96);
          v48 = *(_QWORD *)(a1 + 64);
        }
        if ( (_DWORD)v12 == 10 )
        {
          if ( *(_QWORD *)(v48 + 40) )
          {
            v65 = *(_QWORD *)(v48 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
            *(_DWORD *)v65 = 877225331;
            *(_QWORD *)(v65 + 8) = 0LL;
            *(_QWORD *)(v65 + 16) = a2;
            *(_QWORD *)(v65 + 24) = *(int *)(a2 + 96);
          }
          EndpointState = MPf_GetEndpointState(v6, a2);
          *(_DWORD *)(a2 + 76) = EndpointState;
          switch ( EndpointState )
          {
            case 2:
              *(_DWORD *)(a2 + 96) = 6;
              LODWORD(v12) = 6;
              break;
            case 3:
              *(_DWORD *)(a2 + 96) = 4;
              LODWORD(v12) = 4;
              break;
            case 4:
              LODWORD(v12) = 7;
              *(_DWORD *)(a2 + 96) = 7;
              break;
          }
        }
        else
        {
          if ( (_DWORD)v12 == 11 )
          {
            if ( *(_QWORD *)(v48 + 40) )
            {
              v59 = *(_QWORD *)(v48 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
              *(_DWORD *)v59 = 2016765299;
              *(_QWORD *)(v59 + 8) = *(int *)(a2 + 76);
LABEL_106:
              *(_QWORD *)(v59 + 16) = a2;
              *(_QWORD *)(v59 + 24) = *(int *)(a2 + 96);
            }
LABEL_107:
            LODWORD(v12) = *(_DWORD *)(a2 + 96);
            v15[2] = v12;
            v15[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_18;
          }
          if ( *(_QWORD *)(v48 + 40) )
          {
            v50 = *(_QWORD *)(v48 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
            *(_DWORD *)v50 = 894002547;
            *(_QWORD *)(v50 + 8) = *(int *)(a2 + 76);
            *(_QWORD *)(v50 + 16) = a2;
            *(_QWORD *)(v50 + 24) = *(int *)(a2 + 96);
          }
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
        }
        MPf_SetEndpointStatus(v6, a2);
        v15[2] = v12;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_18;
      case 13:
        v54 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v54 + 40) )
        {
          v55 = *(_QWORD *)(v54 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
          *(_DWORD *)v55 = 909206899;
          *(_QWORD *)(v55 + 8) = 0LL;
          *(_QWORD *)(v55 + 16) = a2;
          *(_QWORD *)(v55 + 24) = *(int *)(a2 + 96);
        }
        v56 = *(_DWORD *)(a2 + 96);
        if ( v56 )
        {
          if ( v56 != 11 )
          {
            MPf_SetEndpointState(v6, a2, 4LL);
            *(_DWORD *)(a2 + 80) = 4;
            *(_DWORD *)(a2 + 76) = 4;
            MPf_CloseEndpoint(v6, a2);
            *(_DWORD *)(a2 + 76) = 5;
            *(_DWORD *)(a2 + 80) = 5;
            MPf_DbgFreeEndpoint(v6, a2);
            if ( v56 == 5 )
            {
              USBPORT_SignalEpStateEvent(v57, a2, 2);
            }
            else if ( v56 == 2 )
            {
              USBPORT_SignalEpStateEvent(v57, a2, 4);
            }
          }
        }
        else
        {
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
        }
        LODWORD(v12) = 11;
        *(_DWORD *)(a2 + 96) = 11;
        v15[2] = 11;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_18;
      case 15:
      case 16:
        break;
      case 17:
        v58 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v58 + 40) )
          goto LABEL_107;
        v59 = *(_QWORD *)(v58 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
        *(_DWORD *)v59 = 925984115;
        *(_QWORD *)(v59 + 8) = 0LL;
        goto LABEL_106;
      case 18:
        v46 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v46 + 40) )
        {
          v47 = *(_QWORD *)(v46 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
          *(_DWORD *)v47 = 942761331;
          *(_QWORD *)(v47 + 8) = 0LL;
          *(_QWORD *)(v47 + 16) = a2;
          *(_QWORD *)(v47 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
        if ( (_DWORD)v12 == 7 )
        {
          MPf_CloseEndpoint(v6, a2);
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
          MPf_DbgFreeEndpoint(v6, a2);
          memset((void *)(a2 + 712), 0, *(unsigned int *)(a2 + 704));
          LODWORD(v12) = 11;
        }
        *(_DWORD *)(a2 + 96) = v12;
        v15[2] = v12;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_18;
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
          *(_QWORD *)(v76 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
        if ( (_DWORD)v12 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
          MPf_RebalanceEndpoint(v6, a2);
        goto LABEL_28;
      case 20:
        v44 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v44 + 40) )
        {
          v45 = *(_QWORD *)(v44 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
          *(_DWORD *)v45 = 843670899;
          *(_QWORD *)(v45 + 8) = 0LL;
          *(_QWORD *)(v45 + 16) = a2;
          *(_QWORD *)(v45 + 24) = *(int *)(a2 + 96);
        }
        if ( *(_DWORD *)(a2 + 96) != 11 )
          goto LABEL_28;
        goto LABEL_43;
      case 21:
        v12 = *(int *)(a2 + 96);
        v77 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v77 + 40) )
        {
          v78 = *(_QWORD *)(v77 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
          *(_DWORD *)v78 = 825386355;
          *(_QWORD *)(v78 + 8) = 0LL;
          *(_QWORD *)(v78 + 16) = a2;
          *(_QWORD *)(v78 + 24) = v12;
        }
        if ( (_DWORD)v12 == 6 )
        {
LABEL_176:
          LODWORD(v12) = 12;
          *(_DWORD *)(a2 + 96) = 12;
        }
        goto LABEL_28;
      case 22:
        v12 = *(int *)(a2 + 96);
        v79 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v79 + 40) )
        {
          v80 = *(_QWORD *)(v79 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
          *(_DWORD *)v80 = 842163571;
          *(_QWORD *)(v80 + 8) = 0LL;
          *(_QWORD *)(v80 + 16) = a2;
          *(_QWORD *)(v80 + 24) = v12;
        }
        if ( (_DWORD)v12 == 12 )
        {
LABEL_146:
          LODWORD(v12) = 13;
        }
        else
        {
          if ( (_DWORD)v12 != 14 )
          {
LABEL_28:
            v15[2] = v12;
            v15[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_18;
          }
          LODWORD(v12) = 15;
        }
        *(_DWORD *)(a2 + 96) = v12;
        goto LABEL_28;
      case 23:
        v12 = *(int *)(a2 + 96);
        v81 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v81 + 40) )
        {
          v82 = *(_QWORD *)(v81 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32));
          *(_DWORD *)v82 = 858940787;
          *(_QWORD *)(v82 + 8) = 0LL;
          *(_QWORD *)(v82 + 16) = a2;
          *(_QWORD *)(v82 + 24) = v12;
        }
        if ( (_DWORD)v12 == 13 )
          goto LABEL_44;
        if ( (_DWORD)v12 == 15 )
          goto LABEL_27;
        goto LABEL_28;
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
          *(_QWORD *)(v84 + 24) = *(int *)(a2 + 96);
        }
        goto LABEL_18;
    }
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 944334195;
    *(_QWORD *)(v17 + 8) = *(int *)(a2 + 76);
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = *(int *)(a2 + 96);
  }
  v18 = *(_DWORD *)(a2 + 96);
  if ( v18 >= 4 && v18 < 10 )
    goto LABEL_9;
  if ( !v18 || v18 == 3 || v18 == 10 )
    goto LABEL_17;
  if ( v18 == 11 )
  {
    v10 = 0;
  }
  else
  {
LABEL_9:
    if ( a3 == 14 )
    {
      v10 = 0;
      if ( *(_DWORD *)(a2 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
      if ( (*(_DWORD *)(a2 + 32) & 2) == 0
        && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL)
        && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
        v21 = (KSPIN_LOCK *)(v6 + 2336);
        if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
        {
          KeReleaseSpinLock(v21, v20);
        }
        else
        {
          KeReleaseSpinLock(v21, v20);
          (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 216LL))(*(_QWORD *)(v6 + 1088), a2 + 712);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v19);
      }
      goto LABEL_17;
    }
    if ( a3 != 16 )
    {
      if ( a3 == 15 && a4 )
      {
        v10 = 0;
        MPf_AbortTransfer((_QWORD *)v6, a2, a4, a6);
      }
      goto LABEL_17;
    }
    if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
    {
      if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
      {
        v10 = MPf_SubmitIsochTransfer(v6, a2, a4);
      }
      else
      {
        v10 = 5;
        if ( !*(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) )
          goto LABEL_36;
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
        v10 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096) + 176LL))(
                *(_QWORD *)(v6 + 1088),
                a2 + 712,
                a4 + 352,
                *(_QWORD *)(a4 + 448),
                a4 + 896);
        KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v28);
      }
      v7 = a4;
LABEL_36:
      if ( !v10 )
        *(_DWORD *)(a2 + 600) = *(_DWORD *)(v7 + 360);
    }
  }
LABEL_17:
  v15[2] = v12;
  v15[3] = *(_DWORD *)(a2 + 76);
LABEL_18:
  if ( a5 )
    *a5 = v10;
  return (unsigned int)v12;
}
