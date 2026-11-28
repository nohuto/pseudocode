/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C0041050
 * Callers:
 *     <none>
 * Callees:
 *     TcpRemoveTcbTuple @ 0x1C003C7C4 (TcpRemoveTcbTuple.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0139188 (TcpGetAndWriteLockPartition.c)
 */

PSLIST_ENTRY __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // r15
  int v4; // eax
  unsigned int *v5; // rcx
  __int64 v6; // rax
  unsigned __int16 v7; // dx
  int v8; // eax
  unsigned __int16 v9; // cx
  __int64 *v10; // rax
  __int64 v11; // rdi
  PERESOURCE *CompartmentContext; // rax
  _QWORD *v13; // r8
  __int16 v14; // cx
  PKSPIN_LOCK v15; // rdi
  unsigned int v16; // esi
  KSPIN_LOCK v17; // rsi
  __int64 CompartmentUnderLock; // rax
  __int64 v19; // r8
  __int64 *v20; // rax
  unsigned __int16 v21; // si
  __int64 v22; // rdi
  int v23; // eax
  unsigned __int16 v24; // cx
  __int64 v25; // rdi
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rcx
  PSLIST_ENTRY result; // rax
  char v31; // [rsp+30h] [rbp-51h]
  char v32; // [rsp+48h] [rbp-39h]
  unsigned int v33; // [rsp+4Ch] [rbp-35h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v35[24]; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v36[2]; // [rsp+88h] [rbp+7h] BYREF
  _QWORD v37[2]; // [rsp+98h] [rbp+17h] BYREF

  do
  {
    v2 = (__int64)(a1 - 73);
    v3 = a1;
    v4 = *((_DWORD *)a1 - 117);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      v5 = *(unsigned int **)(v2 + 960);
      if ( v5 )
      {
        if ( (v4 & 2) == 0
          || (v6 = InetGetCompartmentContext(TcpCompartmentSet, *v5),
              v7 = __ROR2__(*(_WORD *)(v2 + 112), 8),
              v8 = *(_DWORD *)(*(_QWORD *)v6 + 148LL),
              (v9 = __ROR2__(v8, 8)) != 0)
          && v7 >= v9
          && v7 <= (unsigned __int16)(v9 + HIWORD(v8) - 1) )
        {
          v14 = *(_WORD *)(v2 + 112);
          if ( v14 )
          {
            v15 = TcpCompartmentSet;
            v16 = **(_DWORD **)(v2 + 960);
            if ( v16 == 1 )
            {
              v17 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v15, v16, 0LL);
              LOBYTE(v19) = v32;
              v17 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v15, v33, v19);
              v14 = *(_WORD *)(v2 + 112);
            }
            v20 = *(__int64 **)(v17 + 32);
            v21 = __ROR2__(v14, 8);
            v22 = *v20;
            v23 = *(_DWORD *)(*v20 + 148);
            v24 = __ROR2__(v23, 8);
            if ( !v24 || v21 < v24 || v21 > (unsigned __int16)(v24 + HIWORD(v23) - 1) )
            {
              v25 = *(_QWORD *)(v22 + 8 * ((unsigned __int64)v21 >> 8) + 224);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25, &LockHandle);
              while ( *(_DWORD *)(v25 + 8) )
                ;
              v26 = *(_QWORD *)(v25 + 24);
              v27 = *(_DWORD *)(v26 + 24LL * (unsigned __int8)v21) & 0x1F | (32
                                                                           * ((*(_DWORD *)(v26
                                                                                         + 24LL * (unsigned __int8)v21) >> 5)
                                                                            - 1));
              *(_DWORD *)(v26 + 24LL * (unsigned __int8)v21) = v27;
              if ( v27 < 0x20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 20), 0xFFFFFFFF) == 1 )
              {
                ExFreePoolWithTag(*(PVOID *)(v25 + 24), 0);
                *(_QWORD *)(v25 + 24) = 0LL;
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0)
              && byte_1C0206F35 < 0 )
            {
              v37[1] = 0LL;
              v13 = v37;
              v37[0] = v2;
              v31 = 1;
              goto LABEL_33;
            }
          }
        }
        else
        {
          v10 = *(__int64 **)(v2 + 24);
          if ( v10 )
            v11 = *v10;
          else
            v11 = 0LL;
          CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 960));
          InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 112), v2 + 704, v11);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0)
            && byte_1C0206F35 < 0 )
          {
            v36[1] = 0LL;
            v13 = v36;
            v36[0] = v2;
            v31 = 0;
LABEL_33:
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_RELEASE_PORT,
              (_DWORD)v13,
              v2,
              __ROR2__(*(_WORD *)(v2 + 112), 8),
              v31,
              0);
          }
        }
      }
    }
    if ( (*(_WORD *)(v2 + 122) & 0x2000) != 0 )
    {
      v28 = TcpGetAndWriteLockPartition(*(_QWORD *)(v2 + 56), v35);
      TcpRemoveTcbTuple(v2, v28);
      AleReleaseEndpointLock(v29, v35);
    }
    if ( !*(_DWORD *)(v2 + 104) )
      KeBugCheck(0x1Cu);
    result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 104), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( (*(_DWORD *)(v2 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        result = (PSLIST_ENTRY)NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupTcbWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
