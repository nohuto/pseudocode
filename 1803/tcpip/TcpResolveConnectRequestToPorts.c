/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C00630B8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C00F2678 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C00F4870 (TcpFinishDeferredPortSelection.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 *     InetReplacePortEndpoint @ 0x1C01A62CC (InetReplacePortEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C01A6704 (InetTryToAcquireWeakReferencePort.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r14d
  __int64 v7; // r8
  __int64 v8; // rcx
  __int16 v9; // dx
  unsigned int v10; // r15d
  PKSPIN_LOCK v11; // rdi
  __int64 CompartmentUnderLock; // r15
  unsigned __int16 v13; // dx
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  char v17; // di
  int v19; // eax
  char v20; // dl
  __int64 v21; // rax
  _QWORD *v22; // rax
  char v23; // cl
  __int64 v24; // rax
  __int16 v25; // r8
  unsigned __int16 *v26; // r12
  __int64 v27; // r14
  char v28; // dl
  int v29; // ecx
  int v30; // edi
  __int64 v31; // rax
  unsigned __int16 v32; // dx
  int v33; // eax
  unsigned __int16 v34; // cx
  KIRQL v35; // al
  __int64 v36; // rax
  ADDRESS_FAMILY v37; // r13
  int v38; // r15d
  __int64 v39; // rdx
  PERESOURCE *v40; // rax
  int v41; // eax
  PERESOURCE *v42; // rax
  __int64 v43; // rdi
  UCHAR v44; // al
  __int64 v45; // rdx
  int v46; // ebx
  UCHAR v47; // al
  __int64 v48; // rdx
  _QWORD *CompartmentContext; // rax
  char v50; // al
  __int16 v51; // dx
  char v52; // cl
  __int64 v53; // rax
  char v54; // [rsp+28h] [rbp-89h]
  KIRQL v55; // [rsp+68h] [rbp-49h]
  KIRQL v56; // [rsp+68h] [rbp-49h]
  unsigned int v57; // [rsp+6Ch] [rbp-45h]
  ADDRESS_FAMILY v58; // [rsp+6Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v60[2]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v61[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v62[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v63[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v64[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 504);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 752));
    v50 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      v51 = *(_WORD *)(a1 + 112);
      v52 = v50;
      v64[1] = 0LL;
      v53 = *(_QWORD *)(a1 + 504);
      v64[0] = a1;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v64,
        a1,
        __ROR2__(v51, 8),
        v52,
        *(_QWORD *)(v53 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 12);
      if ( (v5 & 1) != 0 )
      {
        if ( (v5 & 2) != 0 )
          v6 = TcpAcquireAndInspectWildcardPort(a1);
        else
          v6 = 0;
        if ( v6 == 259 )
          return v6;
        v7 = *(_QWORD *)(a1 + 504);
        v8 = *(_QWORD *)(v7 + 64);
        if ( (*(_DWORD *)(v8 + 12) & 2) != 0 )
        {
          TcpFinishDeferredPortSelection(v6, *(_QWORD *)(v7 + 64));
          return v6;
        }
        v9 = *(_WORD *)(v8 + 106);
        *(_WORD *)(a1 + 112) = v9;
        *(_WORD *)(a1 + 114) = *(_WORD *)(v7 + 158);
        v10 = **(_DWORD **)(a1 + 752);
        if ( *(_BYTE *)(v7 + 80) == 1 )
        {
          v11 = TcpCompartmentSet;
          if ( v10 == 1 )
          {
            CompartmentUnderLock = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v11, v10, 0LL);
            RtlReleaseScalableReadLock((__int64)v11, v57, v55);
            v9 = *(_WORD *)(a1 + 112);
          }
          v13 = __ROR2__(v9, 8);
          v14 = (unsigned __int8)v13;
          v15 = *(_QWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 8 * ((unsigned __int64)v13 >> 8) + 232);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
          while ( *(_DWORD *)(v15 + 8) )
            ;
          v16 = *(_QWORD *)(v15 + 24);
          if ( *(_WORD *)(v15 + 16) )
          {
            *(_DWORD *)(v16 + 24 * v14) += 32;
          }
          else
          {
            if ( !v16 || (v19 = *(_DWORD *)(v16 + 24 * v14), (v19 & 0xFFFFFFE0) == 0) )
            {
              v17 = 0;
              goto LABEL_16;
            }
            *(_DWORD *)(v16 + 24 * v14) = v19 + 32;
          }
          _InterlockedAdd((volatile signed __int32 *)(v15 + 20), 1u);
          v17 = 1;
LABEL_16:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
            && (dword_1C01E9F14 & 0x8000) != 0 )
          {
            v20 = __ROR2__(*(_WORD *)(a1 + 112), 8);
            v60[1] = 0LL;
            v21 = *(_QWORD *)(a1 + 504);
            v60[0] = a1;
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
              (unsigned int)v60,
              a1,
              v20,
              v17,
              *(_QWORD *)(v21 + 64));
          }
          return v6;
        }
        v22 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v10);
        InetReplacePortEndpoint(
          *v22,
          *(unsigned __int16 *)(a1 + 112),
          *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 112,
          a1 + 632,
          3);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (dword_1C01E9F14 & 0x8000) != 0 )
        {
          v23 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v61[1] = 0LL;
          v24 = *(_QWORD *)(a1 + 504);
          v61[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)v61,
            a1,
            v23,
            0,
            *(_QWORD *)(v24 + 64));
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 12LL) &= ~1u;
LABEL_64:
        *(_DWORD *)(a1 + 116) |= 2u;
        return v6;
      }
    }
    v25 = *(_WORD *)(v2 + 130);
    v26 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v25;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v27 = 0LL;
    else
      v27 = **(_QWORD **)(a1 + 24);
    v28 = *(_BYTE *)(a1 + 611);
    v29 = (*(char *)(a1 + 610) >> 31) & 2 | 4;
    if ( v28 >= 0 )
      v29 = (*(char *)(a1 + 610) >> 31) & 2;
    v30 = v29 | 0x20;
    if ( (v28 & 1) == 0 )
      v30 = v29;
    if ( v25
      && (v31 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 752)),
          v32 = __ROR2__(*v26, 8),
          v33 = *(_DWORD *)(*(_QWORD *)v31 + 156LL),
          (v34 = __ROR2__(v33, 8)) != 0)
      && v32 >= v34
      && v32 <= (unsigned __int16)(v34 + HIWORD(v33) - 1) )
    {
      v6 = -1073741790;
    }
    else
    {
      v39 = **(unsigned int **)(a1 + 752);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 208LL) )
      {
        v42 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v39);
        v41 = InetAcquirePortFromReservation(
                *v42,
                *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 626),
                v27,
                a1 + 632,
                3);
      }
      else
      {
        v40 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v39);
        v41 = InetAcquirePort(
                *v40,
                v30,
                *(_QWORD *)(a1 + 672),
                *(_QWORD *)(a1 + 640),
                *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 626),
                v27,
                (_QWORD *)(a1 + 632),
                3u,
                0);
      }
      v6 = v41;
      if ( v41 >= 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (dword_1C01E9F14 & 0x8000) != 0 )
        {
          v62[1] = 0LL;
          v54 = __ROR2__(*v26, 8);
          v62[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)v62,
            a1,
            v54,
            0,
            0);
        }
        goto LABEL_64;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v6);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v35 = KfRaiseIrql(2u);
      v56 = v35;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v36 = *(_QWORD *)(a1 + 16);
        v37 = 23;
        v38 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v38 )
          v58 = 23;
        else
          v58 = *(_WORD *)(v36 + 24);
        if ( !v38 )
          v37 = *(_WORD *)(v36 + 24);
        v43 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v36 + 24),
                ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v63[0] = a1;
        v63[1] = 0LL;
        v44 = SOCKADDR_SIZE(v58);
        LOBYTE(v45) = v38;
        v46 = v44;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v45, **(_QWORD **)(a1 + 24), *v26);
        v47 = SOCKADDR_SIZE(v37);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)v63,
          v47,
          v48,
          v46,
          v43,
          v6,
          0,
          0,
          a1);
        v35 = v56;
      }
      KeLowerIrql(v35);
    }
  }
  return v6;
}
