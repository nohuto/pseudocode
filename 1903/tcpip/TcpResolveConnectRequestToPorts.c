/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C0052904
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C002B9EC (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     InetReplacePortEndpoint @ 0x1C0080168 (InetReplacePortEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetAcquirePortFromReservation @ 0x1C00C65D8 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetTraceFailData @ 0x1C0138DF4 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013A454 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013BB80 (TcpFinishDeferredPortSelection.c)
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
  int v30; // edx
  int v31; // ebx
  __int64 v32; // rax
  unsigned __int16 v33; // dx
  int v34; // eax
  unsigned __int16 v35; // cx
  ADDRESS_FAMILY v36; // r13
  __int64 v37; // rax
  __int64 v38; // r11
  int v39; // ecx
  unsigned int v40; // edx
  __int64 *v41; // rax
  int v42; // eax
  PERESOURCE *v43; // rax
  __int64 v44; // rdx
  bool v45; // bl
  int v46; // eax
  __int64 v47; // r9
  __int64 v48; // rsi
  UCHAR v49; // al
  __int64 v50; // rdx
  int v51; // edi
  UCHAR v52; // al
  __int64 v53; // rdx
  __int64 *CompartmentContext; // rax
  char v55; // r8
  __int64 v56; // rax
  char v57; // dl
  char v58; // [rsp+28h] [rbp-89h]
  KIRQL NewIrql; // [rsp+68h] [rbp-49h]
  KIRQL NewIrqla; // [rsp+68h] [rbp-49h]
  unsigned int v61; // [rsp+6Ch] [rbp-45h]
  ADDRESS_FAMILY v62; // [rsp+6Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  __int64 v64; // [rsp+88h] [rbp-29h] BYREF
  __int64 v65; // [rsp+90h] [rbp-21h]
  _QWORD v66[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v67[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v68[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v69[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 520);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 920));
    v55 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && byte_1C020AC95 < 0 )
    {
      v56 = *(_QWORD *)(a1 + 520);
      v57 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      v69[1] = 0LL;
      v69[0] = a1;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v69,
        a1,
        v57,
        v55,
        *(_QWORD *)(v56 + 72));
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
            RtlReleaseScalableReadLock(v11, v61, v20);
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
            && byte_1C020AC95 < 0 )
          {
            v22 = *(_QWORD *)(a1 + 520);
            v23 = __ROR2__(*(_WORD *)(a1 + 112), 8);
            v66[1] = 0LL;
            v66[0] = a1;
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
              (unsigned int)v66,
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
          && byte_1C020AC95 < 0 )
        {
          v25 = *(_QWORD *)(a1 + 520);
          v26 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v67[1] = 0LL;
          v67[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)v67,
            a1,
            v26,
            0,
            *(_QWORD *)(v25 + 64));
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 12LL) &= ~1u;
LABEL_64:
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
    v30 = (*(unsigned __int8 *)(a1 + 634) >> 4) & 2 | 4;
    if ( (*(_BYTE *)(a1 + 635) & 0x20) == 0 )
      v30 = (*(unsigned __int8 *)(a1 + 634) >> 4) & 2;
    v31 = v30 | 0x20;
    if ( (*(_BYTE *)(a1 + 634) & 0x40) == 0 )
      v31 = v30;
    if ( v27
      && (v32 = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 920)),
          v33 = __ROR2__(*v28, 8),
          v34 = *(_DWORD *)(*(_QWORD *)v32 + 148LL),
          (v35 = __ROR2__(v34, 8)) != 0)
      && v33 >= v35
      && v33 <= (unsigned __int16)(v35 + HIWORD(v34) - 1) )
    {
      v6 = -1073741790;
    }
    else
    {
      v40 = **(_DWORD **)(a1 + 920);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 520) + 208LL) )
      {
        v43 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v40);
        v42 = InetAcquirePortFromReservation(
                *v43,
                *(_QWORD *)(*(_QWORD *)(a1 + 520) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 650),
                v29,
                a1 + 656,
                3);
      }
      else
      {
        v41 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v40);
        v42 = InetAcquirePort(
                *v41,
                v31,
                *(_QWORD *)(a1 + 704),
                *(_QWORD *)(a1 + 672),
                *(_QWORD *)(*(_QWORD *)(a1 + 520) + 88LL),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 650),
                v29,
                a1 + 656,
                3u,
                0);
      }
      v6 = v42;
      if ( v42 >= 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
          && byte_1C020AC95 < 0 )
        {
          v58 = __ROR2__(*v28, 8);
          v68[1] = 0LL;
          v68[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)v68,
            a1,
            v58,
            0,
            0);
        }
        goto LABEL_64;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v6);
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      NewIrqla = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v64 = 0LL;
        v65 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v36 = 23;
          v37 = *(_QWORD *)(a1 + 16);
          v38 = v37;
          v39 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v39 )
            v62 = 23;
          else
            v62 = *(_WORD *)(v37 + 24);
          if ( !v39 )
          {
            v36 = *(_WORD *)(v37 + 24);
            v38 = *(_QWORD *)(a1 + 16);
          }
          v44 = *(_QWORD *)(a1 + 24);
          v45 = v39 != 0;
          v46 = *(_DWORD *)(v44 + 8);
          v47 = *(_QWORD *)(v44 + 16);
          LOBYTE(v44) = v39 != 0;
          v48 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v38 + 24),
                  v44,
                  1,
                  v47,
                  v46,
                  *(_WORD *)(a1 + 114));
          v65 = 0LL;
          v64 = a1;
          v49 = SOCKADDR_SIZE(v62);
          LOBYTE(v50) = v45;
          v51 = v49;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v50, **(_QWORD **)(a1 + 24), *v28);
          v52 = SOCKADDR_SIZE(v36);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
            (unsigned int)&v64,
            v52,
            v53,
            v51,
            v48,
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
