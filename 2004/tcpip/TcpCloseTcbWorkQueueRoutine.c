/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C005EE10
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     InetReleaseWeakReferencePort @ 0x1C005EF5C (InetReleaseWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00929CC (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  unsigned int *v4; // rcx
  int v5; // eax
  unsigned int v6; // r14d
  PVOID v7; // rsi
  __int64 CompartmentUnderLock; // r14
  PSLIST_ENTRY result; // rax
  PERESOURCE *CompartmentContext; // rax
  __int128 *v11; // r8
  char v12; // [rsp+28h] [rbp-58h]
  KIRQL v13[4]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v14[3]; // [rsp+44h] [rbp-3Ch] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 73;
    v3 = a1;
    v4 = (unsigned int *)a1[50];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
      goto LABEL_9;
    v5 = *((_DWORD *)v2 + 29);
    if ( (v5 & 2) == 0 )
    {
      if ( v5 >= 0 )
        goto LABEL_9;
      v14[0] = 0;
      v6 = *v4;
      v7 = TcpCompartmentSet;
      v13[0] = 0;
      if ( v6 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, v14, v13);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v7, v6, 0LL);
        RtlReleaseScalableReadLock((__int64)v7, v14[0], v13[0]);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(CompartmentUnderLock + 32), *((unsigned __int16 *)v2 + 56));
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*((_WORD *)v2 + 345) & 0x200) == 0 )
        goto LABEL_9;
      v16 = 0LL;
      if ( byte_1C0206D45 >= 0 )
        goto LABEL_9;
      v11 = &v16;
      v12 = 1;
      v16 = (unsigned __int64)v2;
LABEL_26:
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v11,
        (_DWORD)v2,
        __ROR2__(*((_WORD *)v2 + 56), 8),
        v12,
        0);
      goto LABEL_9;
    }
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v4);
    InetReleasePort(*CompartmentContext);
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 345) & 0x200) != 0) )
    {
      v15 = 0LL;
      if ( byte_1C0206D45 < 0 )
      {
        v11 = &v15;
        v12 = 0;
        v15 = (unsigned __int64)v2;
        goto LABEL_26;
      }
    }
LABEL_9:
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( (*((_DWORD *)v2 + 29) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
      {
        *v3 = 0LL;
        result = TcpCleanupTcbWorkQueueRoutine(v3);
      }
      else
      {
        result = (PSLIST_ENTRY)NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
      }
    }
  }
  while ( a1 );
  return result;
}
