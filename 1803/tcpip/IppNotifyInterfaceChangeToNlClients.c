/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C0082848
 * Callers:
 *     IpFlcPnpEvent @ 0x1C007DAF0 (IpFlcPnpEvent.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0082720 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0146710 (IpFlcDeleteInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0147C30 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     IppQueryInterface @ 0x1C00829A4 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  PIO_WORKITEM *i; // rsi
  void (__fastcall *v6)(_QWORD *, _BYTE *, __int64); // rax
  __int64 v7; // r8
  void (__fastcall *v8)(_QWORD *); // rax
  void (__fastcall *v9)(_QWORD *, _BYTE *); // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v11[48]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v11, 0, 0x28uLL);
  IppQueryInterface(a1, v11);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), &NewIrql);
  for ( i = *(PIO_WORKITEM **)(v4 + 480); i != (PIO_WORKITEM *)(v4 + 480); i = (PIO_WORKITEM *)*i )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)i[3] + 2)
                                                            + 137) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
    KeLowerIrql(NewIrql);
    v10[0] = i[2];
    v10[1] = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v9 = (void (__fastcall *)(_QWORD *, _BYTE *))*((_QWORD *)i[3] + 5);
          if ( v9 )
            v9(v10, v11);
          goto LABEL_8;
        case 2:
          v8 = (void (__fastcall *)(_QWORD *))*((_QWORD *)i[3] + 6);
LABEL_22:
          if ( v8 )
            v8(v10);
          goto LABEL_8;
        case 3:
          v8 = (void (__fastcall *)(_QWORD *))*((_QWORD *)i[3] + 7);
          goto LABEL_22;
        case 4:
          v6 = (void (__fastcall *)(_QWORD *, _BYTE *, __int64))*((_QWORD *)i[3] + 8);
          if ( !v6 )
            goto LABEL_8;
          v7 = 1LL;
          break;
        case 5:
          v6 = (void (__fastcall *)(_QWORD *, _BYTE *, __int64))*((_QWORD *)i[3] + 8);
          if ( !v6 )
            goto LABEL_8;
          v7 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v6 = (void (__fastcall *)(_QWORD *, _BYTE *, __int64))*((_QWORD *)i[3] + 8);
    if ( v6 )
    {
      v7 = 0LL;
LABEL_7:
      v6(v10, v11, v7);
    }
LABEL_8:
    NewIrql = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 464));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
  KeLowerIrql(NewIrql);
}
