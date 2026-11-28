/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C0006D24
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C004EDF8 (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     InetReplacePortEndpoint @ 0x1C0081118 (InetReplacePortEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetAcquirePortFromReservation @ 0x1C00C8C88 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetTraceFailData @ 0x1C0138784 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0138874 (McTemplateK0phqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0139DE4 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013B510 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int16 v9; // cx
  unsigned int v10; // esi
  PKSPIN_LOCK v11; // rbx
  KSPIN_LOCK v12; // rsi
  unsigned __int16 v13; // cx
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rcx
  char v17; // bl
  __int64 CompartmentUnderLock; // rax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rax
  char v23; // cl
  _QWORD *v24; // rax
  __int64 v25; // rax
  char v26; // cl
  __int16 v27; // r9
  unsigned __int16 *v28; // r12
  __int64 v29; // rsi
  __int64 v30; // rax
  unsigned __int16 v31; // dx
  int v32; // eax
  unsigned __int16 v33; // cx
  ADDRESS_FAMILY v34; // r13
  __int64 v35; // rax
  __int64 v36; // r11
  int v37; // ecx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  int v40; // eax
  PERESOURCE *v41; // rax
  __int64 v42; // rdx
  bool v43; // bl
  int v44; // eax
  __int64 v45; // r9
  __int64 v46; // rsi
  UCHAR v47; // al
  __int64 v48; // rdx
  int v49; // edi
  UCHAR v50; // al
  __int64 v51; // rdx
  _QWORD *CompartmentContext; // rax
  char v53; // r8
  __int64 v54; // rax
  char v55; // dl
  char v56; // [rsp+28h] [rbp-89h]
  KIRQL NewIrql; // [rsp+68h] [rbp-49h]
  KIRQL NewIrqla; // [rsp+68h] [rbp-49h]
  unsigned int v59; // [rsp+6Ch] [rbp-45h]
  ADDRESS_FAMILY v60; // [rsp+6Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  __int64 v62; // [rsp+88h] [rbp-29h] BYREF
  __int64 v63; // [rsp+90h] [rbp-21h]
  _QWORD v64[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v65[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v66[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v67[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 520);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 920));
    v53 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && byte_1C020ACB5 < 0 )
    {
      v54 = *(_QWORD *)(a1 + 520);
      v55 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      v67[1] = 0LL;
      v67[0] = a1;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v67,
        a1,
        v55,
        v53,
        *(_QWORD *)(v54 + 72));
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
        v7 = *(_QWORD *)(a1 + 520);
        v8 = *(_QWORD *)(v7 + 64);
        if ( (*(_DWORD *)(v8 + 12) & 2) != 0 )
        {
          TcpFinishDeferredPortSelection(v6, *(_QWORD *)(v7 + 64));
          return v6;
        }
        v9 = *(_WORD *)(v8 + 106);
        *(_WORD *)(a1 + 112) = v9;
        *(_WORD *)(a1 + 114) = *(_WORD *)(v7 + 158);
        v10 = **(_DWORD **)(a1 + 920);
        if ( *(_BYTE *)(v7 + 80) == 1 )
        {
          v11 = TcpCompartmentSet;
          if ( v10 == 1 )
          {
            v12 = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v11, v10, 0LL);
            LOBYTE(v20) = NewIrql;
            v12 = CompartmentUnderLock;
            RtlReleaseScalableReadLock(v11, v59, v20);
            v9 = *(_WORD *)(a1 + 112);
          }
          v13 = __ROR2__(v9, 8);
          memset(&LockHandle, 0, sizeof(LockHandle));
          v14 = (unsigned __int8)v13;
          v15 = *(_QWORD *)(**(_QWORD **)(v12 + 32) + 8 * ((unsigned __int64)v13 >> 8) + 224);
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
            if ( !v16 || (v21 = *(_DWORD *)(v16 + 24 * v14), (v21 & 0xFFFFFFE0) == 0) )
            {
              v17 = 0;
              goto LABEL_16;
            }
            *(_DWORD *)(v16 + 24 * v14) = v21 + 32;
          }
          _InterlockedAdd((volatile signed __int32 *)(v15 + 20), 1u);
          v17 = 1;
LABEL_16:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
            && byte_1C020ACB5 < 0 )
          {
            v22 = *(_QWORD *)(a1 + 520);
            v23 = __ROR2__(*(_WORD *)(a1 + 112), 8);
            v64[1] = 0LL;
            v64[0] = a1;
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
              (unsigned int)v64,
              a1,
              v23,
              v17,
              *(_QWORD *)(v22 + 64));
          }
          return v6;
        }
        v24 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v10);
        InetReplacePortEndpoint(
          *v24,
          *(unsigned __int16 *)(a1 + 112),
          *(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 112,
          a1 + 656,
          3);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
          && byte_1C020ACB5 < 0 )
        {
          v25 = *(_QWORD *)(a1 + 520);
          v26 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v65[1] = 0LL;
          v65[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)v65,
            a1,
            v26,
            0,
            *(_QWORD *)(v25 + 64));
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 12LL) &= ~1u;
LABEL_60:
        *(_DWORD *)(a1 + 116) |= 2u;
        return v6;
      }
    }
    v27 = *(_WORD *)(v2 + 130);
    v28 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v27;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v29 = 0LL;
    else
      v29 = **(_QWORD **)(a1 + 24);
    if ( v27
      && (v30 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 920)),
          v31 = __ROR2__(*v28, 8),
          v32 = *(_DWORD *)(*(_QWORD *)v30 + 148LL),
          (v33 = __ROR2__(v32, 8)) != 0)
      && v31 >= v33
      && v31 <= (unsigned __int16)(v33 + HIWORD(v32) - 1) )
    {
      v6 = -1073741790;
    }
    else
    {
      v38 = **(unsigned int **)(a1 + 920);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 520) + 208LL) )
      {
        v41 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v38);
        v40 = InetAcquirePortFromReservation(
                *v41,
                *(_QWORD *)(*(_QWORD *)(a1 + 520) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 650),
                v29,
                a1 + 656,
                3);
      }
      else
      {
        v39 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v38);
        v40 = InetAcquirePort(
                *v39,
                *(_QWORD *)(*(_QWORD *)(a1 + 520) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 650),
                v29,
                a1 + 656,
                3,
                0);
      }
      v6 = v40;
      if ( v40 >= 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
          && byte_1C020ACB5 < 0 )
        {
          v56 = __ROR2__(*v28, 8);
          v66[1] = 0LL;
          v66[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)v66,
            a1,
            v56,
            0,
            0);
        }
        goto LABEL_60;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v6);
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      NewIrqla = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v62 = 0LL;
        v63 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v34 = 23;
          v35 = *(_QWORD *)(a1 + 16);
          v36 = v35;
          v37 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v37 )
            v60 = 23;
          else
            v60 = *(_WORD *)(v35 + 24);
          if ( !v37 )
          {
            v34 = *(_WORD *)(v35 + 24);
            v36 = *(_QWORD *)(a1 + 16);
          }
          v42 = *(_QWORD *)(a1 + 24);
          v43 = v37 != 0;
          v44 = *(_DWORD *)(v42 + 8);
          v45 = *(_QWORD *)(v42 + 16);
          LOBYTE(v42) = v37 != 0;
          v46 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v36 + 24),
                  v42,
                  1,
                  v45,
                  v44,
                  *(_WORD *)(a1 + 114));
          v63 = 0LL;
          v62 = a1;
          v47 = SOCKADDR_SIZE(v60);
          LOBYTE(v48) = v43;
          v49 = v47;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v48, **(_QWORD **)(a1 + 24), *v28);
          v50 = SOCKADDR_SIZE(v34);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
            (unsigned int)&v62,
            v50,
            v51,
            v49,
            v46,
            v6,
            0,
            0,
            a1,
            0);
        }
      }
      KeLowerIrql(NewIrqla);
    }
  }
  return v6;
}
