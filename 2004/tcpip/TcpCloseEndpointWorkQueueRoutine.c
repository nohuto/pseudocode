/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C00477E0
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C00476E0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C008EF8C (TcpCloseEndpoint.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     DereferenceAssignmentArray @ 0x1C0081AE4 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F16FC (CleanupAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     PtClientReleasePortRange @ 0x1C01B3E6C (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rcx
  _QWORD *v4; // rsi
  PVOID v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdi
  __int64 v8; // r15
  unsigned __int16 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 *v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rax
  char v17; // r8
  struct _ERESOURCE *v18; // r15
  _WORD *i; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rdi
  __int64 result; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v26; // r8
  unsigned __int64 v27; // rdx
  _RTL_BITMAP *v28; // rcx
  int v29; // ecx
  int v30; // eax
  char v31; // [rsp+28h] [rbp-39h]
  char v32; // [rsp+48h] [rbp-19h]
  _QWORD *v33; // [rsp+50h] [rbp-11h]
  PERESOURCE Resource; // [rsp+58h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-1h] BYREF
  __int128 v36; // [rsp+78h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2 - 17;
    v33 = v3;
    if ( (*((_DWORD *)v4 + 3) & 3) != 1 )
      goto LABEL_35;
    v5 = TcpCompartmentSet;
    v6 = *(_DWORD *)v4[10];
    if ( v6 == 1 )
    {
      v7 = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v5, v6, 0LL);
      LOBYTE(v26) = 0;
      v7 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v5, 0LL, v26);
    }
    v8 = v4[11];
    v9 = __ROR2__(*((_WORD *)v4 + 53), 8);
    v32 = 0;
    Resource = **(PERESOURCE **)(v7 + 32);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = *((_QWORD *)&Resource[2].OwnerTable + ((unsigned __int64)v9 >> 8));
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(Resource, 1u);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
    while ( *(_DWORD *)(v10 + 8) )
      ;
    v11 = *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)v9;
    v12 = *(_QWORD *)(v11 + 16);
    v13 = (__int64 *)(v11 + 16);
    if ( !v12 )
      goto LABEL_73;
    do
    {
      v14 = (__int64 *)(v12 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (_QWORD *)(v12 & 0xFFFFFFFFFFFFFFFCuLL) == v4 + 14 )
        break;
      v12 = *v14;
      v13 = v14;
    }
    while ( *v14 );
    if ( v12 )
    {
      if ( (*(_DWORD *)v11 & 2) != 0 )
      {
        v27 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( *(_BYTE *)((v12 & 0xFFFFFFFFFFFFFFFCuLL) + 52) )
        {
          *(_BYTE *)(v27 + 52) = 0;
          RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v27 + 24),
            0LL);
          v12 = *v13;
        }
      }
      v15 = (__int64 *)(v12 & 0xFFFFFFFFFFFFFFFCuLL);
      v16 = *v15;
      *v13 = *v15;
      if ( v16 && (v16 & 3) == 0 )
        *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v13;
      if ( v8 && (*(_DWORD *)v11 & 1) != 0 )
      {
        v28 = *(_RTL_BITMAP **)(v8 + 40);
        if ( v28 )
          RtlClearBit(v28, v9);
        v17 = 1;
      }
      else
      {
        v17 = 0;
      }
      v18 = Resource;
      for ( i = Resource[1].SharedWaiters; ; i = *(_WORD **)i )
      {
        if ( !i )
          goto LABEL_18;
        if ( v9 <= i[4] )
          break;
        if ( v9 <= i[5] )
          goto LABEL_19;
      }
      if ( v9 < i[4] )
LABEL_18:
        i = 0LL;
LABEL_19:
      v20 = *(_QWORD *)(v11 + 16);
      v21 = v20;
      if ( !v20 )
      {
LABEL_20:
        if ( v17 )
        {
          *(_DWORD *)v11 &= ~1u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2], v9);
        }
        if ( (*(_DWORD *)v11 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v11);
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v11 >= 0x20u )
          {
            v22 = v4 + 14;
            if ( *(_QWORD *)(v11 + 8) )
              v32 = 1;
            else
              *(_QWORD *)(v11 + 8) = v4[15];
LABEL_27:
            if ( (*(_WORD *)(v10 + 16))-- == 1 )
              DereferenceAssignmentArray(v10);
            goto LABEL_29;
          }
          v32 = 1;
        }
        v22 = v4 + 14;
        goto LABEL_27;
      }
      while ( (v21 & 3) == 0 )
      {
        v21 = *(_QWORD *)(v21 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v21 )
          goto LABEL_20;
      }
      if ( PortTrackerEnabled )
      {
        if ( *(_DWORD *)v11 >= 0x20u )
        {
          v29 = 0;
          do
          {
            v30 = v29 + 1;
            if ( (v20 & 3) == 0 )
              v30 = v29;
            v29 = v30;
            v20 = *(_QWORD *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v20 );
          v22 = v4 + 14;
          if ( v30 )
            v32 = 1;
          else
            *(_QWORD *)(v11 + 8) = v4[15];
          goto LABEL_29;
        }
        v32 = 1;
      }
    }
    else
    {
LABEL_73:
      v18 = Resource;
    }
    v22 = v4 + 14;
LABEL_29:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseResourceLite(v18);
    KeLeaveCriticalRegion();
    if ( v32 )
      PtClientReleasePortRange(v22[1]);
    v22[1] = 0LL;
    if ( dword_1C01FECA4 == 1 )
    {
      v36 = 0LL;
      if ( byte_1C0206D45 < 0 )
      {
        v31 = __ROR2__(*((_WORD *)v4 + 53), 8);
        v36 = (unsigned __int64)v4;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)&v36,
          (_DWORD)v4,
          v31,
          0,
          0);
      }
    }
    v3 = v33;
LABEL_35:
    if ( !*((_DWORD *)v4 + 2) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
