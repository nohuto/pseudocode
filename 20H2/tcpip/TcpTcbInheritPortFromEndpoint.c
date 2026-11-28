/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C0018890
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetReplacePortEndpoint @ 0x1C006475C (InetReplacePortEndpoint.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3D30 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v2; // rcx
  __int16 v3; // dx
  unsigned int v4; // r14d
  PVOID v5; // rsi
  __int64 v6; // r14
  unsigned __int16 v7; // dx
  __int64 v8; // r15
  _QWORD *v9; // rax
  __int64 v10; // rsi
  int v11; // esi
  __int64 v12; // rax
  int v13; // esi
  __int64 CompartmentUnderLock; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  char v19; // cl
  _QWORD *CompartmentContext; // rax
  __int64 v21; // rax
  char v22; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp+17h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp+27h] BYREF

  v2 = *(_QWORD *)(a1 + 568);
  v3 = *(_WORD *)(*(_QWORD *)(v2 + 64) + 106LL);
  *(_WORD *)(a1 + 112) = v3;
  *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
  v4 = **(_DWORD **)(a1 + 984);
  if ( *(_BYTE *)(v2 + 80) == 1 )
  {
    v5 = TcpCompartmentSet;
    if ( v4 == 1 )
    {
      v6 = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v5, v4, 0LL);
      LOBYTE(v15) = 0;
      v6 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v5, 0LL, v15);
      v3 = *(_WORD *)(a1 + 112);
    }
    v7 = __ROR2__(v3, 8);
    v8 = (unsigned __int8)v7;
    v9 = *(_QWORD **)(v6 + 32);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = *(_QWORD *)(*v9 + 8 * ((unsigned __int64)v7 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
    while ( *(_DWORD *)(v10 + 8) )
      ;
    if ( *(_WORD *)(v10 + 16) )
    {
      *(_DWORD *)(32 * v8 + *(_QWORD *)(v10 + 24)) += 32;
    }
    else
    {
      v16 = *(_QWORD *)(v10 + 24);
      if ( !v16 || (v17 = *(_DWORD *)(32 * v8 + v16), (v17 & 0xFFFFFFE0) == 0) )
      {
        v11 = 0;
        goto LABEL_9;
      }
      *(_DWORD *)(32 * v8 + v16) = v17 + 32;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
    v11 = 1;
LABEL_9:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LODWORD(v12) = *(_DWORD *)(a1 + 116) & 0x7FFFFFFF;
    v13 = v12 | (v11 << 31);
    *(_DWORD *)(a1 + 116) = v13;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(v12) = byte_1C0208D85;
      if ( byte_1C0208D85 < 0 )
      {
        v18 = *(_QWORD *)(a1 + 568);
        v19 = __ROR2__(*(_WORD *)(a1 + 112), 8);
        v25[1] = 0LL;
        v25[0] = a1;
        LOBYTE(v12) = McTemplateK0phqp_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
                        (unsigned int)v25,
                        a1,
                        v19,
                        v13 < 0,
                        *(_QWORD *)(v18 + 64));
      }
    }
    return v12;
  }
  CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v4);
  InetReplacePortEndpoint(
    *CompartmentContext,
    *(unsigned __int16 *)(a1 + 112),
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 112,
    a1 + 704,
    3);
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0208D85 < 0 )
  {
    v21 = *(_QWORD *)(a1 + 568);
    v22 = __ROR2__(*(_WORD *)(a1 + 112), 8);
    v26[1] = 0LL;
    v26[0] = a1;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPLACE_PORT,
      (unsigned int)v26,
      a1,
      v22,
      0,
      *(_QWORD *)(v21 + 64));
  }
  v12 = *(_QWORD *)(a1 + 568);
  *(_DWORD *)(*(_QWORD *)(v12 + 64) + 12LL) &= ~1u;
  *(_DWORD *)(a1 + 116) |= 2u;
  return v12;
}
