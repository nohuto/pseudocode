/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C005C240
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C0033434 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C013624C (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013789C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0138F38 (TcpFinishDeferredPortSelection.c)
 *     InetReplacePortEndpoint @ 0x1C01BC1EC (InetReplacePortEndpoint.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r15d
  __int64 v7; // r8
  __int64 v8; // rcx
  __int16 v9; // dx
  unsigned int v10; // esi
  PKSPIN_LOCK v11; // rdi
  KSPIN_LOCK v12; // rsi
  unsigned __int16 v13; // dx
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  char v17; // di
  __int64 CompartmentUnderLock; // rax
  __int64 v20; // r8
  int v21; // eax
  char v22; // cl
  __int64 v23; // rax
  _QWORD *v24; // rax
  char v25; // cl
  __int64 v26; // rax
  __int16 v27; // r9
  unsigned __int16 *v28; // r12
  __int64 v29; // rsi
  int v30; // edx
  int v31; // edi
  __int64 v32; // rax
  unsigned __int16 v33; // dx
  int v34; // eax
  unsigned __int16 v35; // cx
  KIRQL v36; // al
  ADDRESS_FAMILY v37; // r13
  __int64 v38; // rax
  __int64 v39; // r11
  int v40; // ecx
  __int64 v41; // rdx
  __int64 *v42; // rax
  int v43; // eax
  PERESOURCE *v44; // rax
  __int64 v45; // rdx
  bool v46; // di
  int v47; // eax
  __int64 v48; // r9
  __int64 v49; // rsi
  UCHAR v50; // al
  __int64 v51; // rdx
  int v52; // ebx
  UCHAR v53; // al
  __int64 v54; // rdx
  __int64 *CompartmentContext; // rax
  char v56; // r8
  __int16 v57; // dx
  __int64 v58; // rax
  char v59; // [rsp+28h] [rbp-89h]
  char v60; // [rsp+68h] [rbp-49h]
  KIRQL v61; // [rsp+68h] [rbp-49h]
  unsigned int v62; // [rsp+6Ch] [rbp-45h]
  ADDRESS_FAMILY v63; // [rsp+6Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v65[2]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v66[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v67[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v68[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v69[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 568);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 960));
    v56 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && byte_1C0206F35 < 0 )
    {
      v57 = *(_WORD *)(a1 + 112);
      v69[1] = 0LL;
      v58 = *(_QWORD *)(a1 + 568);
      v69[0] = a1;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v69,
        a1,
        __ROR2__(v57, 8),
        v56,
        *(_QWORD *)(v58 + 72));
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
        v7 = *(_QWORD *)(a1 + 568);
        v8 = *(_QWORD *)(v7 + 64);
        if ( (*(_DWORD *)(v8 + 12) & 2) != 0 )
        {
          TcpFinishDeferredPortSelection(v6, *(_QWORD *)(v7 + 64));
          return v6;
        }
        v9 = *(_WORD *)(v8 + 106);
        *(_WORD *)(a1 + 112) = v9;
        *(_WORD *)(a1 + 114) = *(_WORD *)(v7 + 158);
        v10 = **(_DWORD **)(a1 + 960);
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
            LOBYTE(v20) = v60;
            v12 = CompartmentUnderLock;
            RtlReleaseScalableReadLock(v11, v62, v20);
            v9 = *(_WORD *)(a1 + 112);
          }
          v13 = __ROR2__(v9, 8);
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
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
            && byte_1C0206F35 < 0 )
          {
            v22 = __ROR2__(*(_WORD *)(a1 + 112), 8);
            v65[1] = 0LL;
            v23 = *(_QWORD *)(a1 + 568);
            v65[0] = a1;
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
              (unsigned int)v65,
              a1,
              v22,
              v17,
              *(_QWORD *)(v23 + 64));
          }
          return v6;
        }
        v24 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v10);
        InetReplacePortEndpoint(
          *v24,
          *(unsigned __int16 *)(a1 + 112),
          *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 112,
          a1 + 704,
          3);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && byte_1C0206F35 < 0 )
        {
          v25 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v66[1] = 0LL;
          v26 = *(_QWORD *)(a1 + 568);
          v66[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)v66,
            a1,
            v25,
            0,
            *(_QWORD *)(v26 + 64));
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 12LL) &= ~1u;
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
    v30 = (*(unsigned __int8 *)(a1 + 682) >> 4) & 2 | 4;
    if ( (*(_BYTE *)(a1 + 683) & 0x20) == 0 )
      v30 = (*(unsigned __int8 *)(a1 + 682) >> 4) & 2;
    v31 = v30 | 0x20;
    if ( (*(_BYTE *)(a1 + 682) & 0x40) == 0 )
      v31 = v30;
    if ( v27
      && (v32 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 960)),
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
      v41 = **(unsigned int **)(a1 + 960);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 208LL) )
      {
        v44 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v41);
        v43 = InetAcquirePortFromReservation(
                *v44,
                *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 698),
                v29,
                a1 + 704,
                3);
      }
      else
      {
        v42 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v41);
        v43 = InetAcquirePort(
                *v42,
                v31,
                *(_QWORD *)(a1 + 744),
                *(_QWORD *)(a1 + 712),
                *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 698),
                v29,
                a1 + 704,
                3u,
                0);
      }
      v6 = v43;
      if ( v43 >= 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && byte_1C0206F35 < 0 )
        {
          v67[1] = 0LL;
          v59 = __ROR2__(*v28, 8);
          v67[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)v67,
            a1,
            v59,
            0,
            0);
        }
        goto LABEL_64;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v6);
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v36 = KfRaiseIrql(2u);
      v61 = v36;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v37 = 23;
        v38 = *(_QWORD *)(a1 + 16);
        v39 = v38;
        v40 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( v40 )
          v63 = 23;
        else
          v63 = *(_WORD *)(v38 + 24);
        if ( !v40 )
        {
          v37 = *(_WORD *)(v38 + 24);
          v39 = *(_QWORD *)(a1 + 16);
        }
        v45 = *(_QWORD *)(a1 + 24);
        v46 = v40 != 0;
        v47 = *(_DWORD *)(v45 + 8);
        v48 = *(_QWORD *)(v45 + 16);
        LOBYTE(v45) = v40 != 0;
        v49 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v39 + 24), v45, 1, v48, v47, *(_WORD *)(a1 + 114));
        v68[0] = a1;
        v68[1] = 0LL;
        v50 = SOCKADDR_SIZE(v63);
        LOBYTE(v51) = v46;
        v52 = v50;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v51, **(_QWORD **)(a1 + 24), *v28);
        v53 = SOCKADDR_SIZE(v37);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)v68,
          v53,
          v54,
          v52,
          v49,
          v6,
          0,
          0,
          a1,
          0);
        v36 = v61;
      }
      KeLowerIrql(v36);
    }
  }
  return v6;
}
