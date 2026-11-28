/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C004EEB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C004E498 (InetReleasePort.c)
 *     DereferenceAssignmentArray @ 0x1C004F2D0 (DereferenceAssignmentArray.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C0138874 (McTemplateK0phqp.c)
 */

PSLIST_ENTRY __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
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
  PSLIST_ENTRY result; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // dx
  int v21; // eax
  unsigned __int16 v22; // cx
  __int64 *v23; // rax
  __int64 v24; // rdi
  PERESOURCE *CompartmentContext; // rax
  _QWORD *v26; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v28; // r8
  char v29; // [rsp+30h] [rbp-31h]
  char v30; // [rsp+48h] [rbp-19h]
  unsigned int v31; // [rsp+4Ch] [rbp-15h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-9h] BYREF
  _QWORD *v33; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+78h] [rbp+17h]
  _QWORD *v35; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v36; // [rsp+88h] [rbp+27h]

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
              LOBYTE(v28) = v30;
              v9 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v7, v31, v28);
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
              v35 = 0LL;
              v36 = 0LL;
              if ( byte_1C020ACB5 < 0 )
              {
                v26 = &v35;
                v29 = 1;
                v36 = 0LL;
                v35 = v2;
                goto LABEL_42;
              }
            }
          }
        }
        else
        {
          v23 = (__int64 *)v2[3];
          if ( v23 )
            v24 = *v23;
          else
            v24 = 0LL;
          CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v2[115]);
          InetReleasePort(*CompartmentContext, *((_WORD *)v2 + 56), (__int64)(v2 + 82), v24);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 321) & 0x200) != 0) )
          {
            v33 = 0LL;
            v34 = 0LL;
            if ( byte_1C020ACB5 < 0 )
            {
              v26 = &v33;
              v29 = 0;
              v34 = 0LL;
              v33 = v2;
LABEL_42:
              McTemplateK0phqp(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RELEASE_PORT,
                (_DWORD)v26,
                (_DWORD)v2,
                __ROR2__(*((_WORD *)v2 + 56), 8),
                v29,
                0);
            }
          }
        }
      }
    }
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( (*((_DWORD *)v2 + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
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
