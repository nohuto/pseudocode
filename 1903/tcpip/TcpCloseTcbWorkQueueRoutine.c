/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C002BAA0
 * Callers:
 *     <none>
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C002BF88 (DereferenceAssignmentArray.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 */

__int64 __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  int v4; // eax
  unsigned int *v5; // rcx
  __int16 v6; // cx
  PKSPIN_LOCK v7; // rdi
  unsigned int v8; // esi
  KSPIN_LOCK v9; // rsi
  __int64 *v10; // rax
  unsigned __int16 v11; // si
  __int64 v12; // rdi
  int v13; // eax
  unsigned __int16 v14; // cx
  __int64 v15; // rdi
  __int64 v16; // r8
  unsigned int v17; // edx
  __int64 result; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // dx
  int v21; // eax
  unsigned __int16 v22; // cx
  PERESOURCE *CompartmentContext; // rax
  _QWORD *v24; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v26; // r8
  char v27; // [rsp+30h] [rbp-31h]
  char v28; // [rsp+48h] [rbp-19h]
  unsigned int v29; // [rsp+4Ch] [rbp-15h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-9h] BYREF
  _QWORD *v31; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+78h] [rbp+17h]
  _QWORD *v33; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v34; // [rsp+88h] [rbp+27h]

  do
  {
    v2 = a1 - 67;
    v3 = a1;
    v4 = *((_DWORD *)a1 - 105);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      v5 = (unsigned int *)v2[115];
      if ( v5 )
      {
        if ( (v4 & 2) == 0
          || (v19 = InetGetCompartmentContext(TcpCompartmentSet, *v5),
              v20 = __ROR2__(*((_WORD *)v2 + 56), 8),
              v21 = *(_DWORD *)(*(_QWORD *)v19 + 148LL),
              (v22 = __ROR2__(v21, 8)) != 0)
          && v20 >= v22
          && v20 <= (unsigned __int16)(v22 + HIWORD(v21) - 1) )
        {
          v6 = *((_WORD *)v2 + 56);
          if ( v6 )
          {
            v7 = TcpCompartmentSet;
            v8 = *(_DWORD *)v2[115];
            if ( v8 == 1 )
            {
              v9 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v7, v8, 0LL);
              LOBYTE(v26) = v28;
              v9 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v7, v29, v26);
              v6 = *((_WORD *)v2 + 56);
            }
            v10 = *(__int64 **)(v9 + 32);
            v11 = __ROR2__(v6, 8);
            v12 = *v10;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v13 = *(_DWORD *)(v12 + 148);
            v14 = __ROR2__(v13, 8);
            if ( !v14 || v11 < v14 || v11 > (unsigned __int16)(v14 + HIWORD(v13) - 1) )
            {
              v15 = *(_QWORD *)(v12 + 8 * ((unsigned __int64)v11 >> 8) + 224);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
              while ( *(_DWORD *)(v15 + 8) )
                ;
              v16 = *(_QWORD *)(v15 + 24);
              v17 = *(_DWORD *)(v16 + 24LL * (unsigned __int8)v11) & 0x1F | (32
                                                                           * ((*(_DWORD *)(v16
                                                                                         + 24LL * (unsigned __int8)v11) >> 5)
                                                                            - 1));
              *(_DWORD *)(v16 + 24LL * (unsigned __int8)v11) = v17;
              if ( v17 < 0x20 )
                DereferenceAssignmentArray(v15);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 321) & 0x200) != 0) )
            {
              v33 = 0LL;
              v34 = 0LL;
              if ( byte_1C020AC95 < 0 )
              {
                v24 = &v33;
                v27 = 1;
                v34 = 0LL;
                v33 = v2;
                goto LABEL_39;
              }
            }
          }
        }
        else
        {
          CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v2[115]);
          InetReleasePort(*CompartmentContext);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 321) & 0x200) != 0) )
          {
            v31 = 0LL;
            v32 = 0LL;
            if ( byte_1C020AC95 < 0 )
            {
              v24 = &v31;
              v27 = 0;
              v32 = 0LL;
              v31 = v2;
LABEL_39:
              McTemplateK0phqp(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RELEASE_PORT,
                (_DWORD)v24,
                (_DWORD)v2,
                __ROR2__(*((_WORD *)v2 + 56), 8),
                v27,
                0);
            }
          }
        }
      }
    }
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( (*((_DWORD *)v2 + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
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
