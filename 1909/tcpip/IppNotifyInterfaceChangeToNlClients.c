/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C008F320
 * Callers:
 *     IpFlcPnpEvent @ 0x1C0085130 (IpFlcPnpEvent.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008F1F0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01780D0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C007F108 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppQueryInterface @ 0x1C008F490 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  _QWORD *i; // rsi
  void (__fastcall *v6)(__int64 *, _BYTE *, __int64); // rax
  __int64 v7; // r8
  void (__fastcall *v8)(__int64 *, _BYTE *); // rax
  void (__fastcall *v9)(__int64 *); // rax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h]
  _BYTE v12[48]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v10 = 0LL;
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  IppQueryInterface(a1, v12);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v4 + 464); i != (_QWORD *)(v4 + 464); i = (_QWORD *)*i )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                  + 532LL
                                                  + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6))) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
    KeLowerIrql(NewIrql);
    v10 = i[2];
    v11 = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v8 = *(void (__fastcall **)(__int64 *, _BYTE *))(i[3] + 40LL);
          if ( v8 )
            v8(&v10, v12);
          goto LABEL_8;
        case 2:
          v9 = *(void (__fastcall **)(__int64 *))(i[3] + 48LL);
LABEL_24:
          if ( v9 )
            v9(&v10);
          goto LABEL_8;
        case 3:
          v9 = *(void (__fastcall **)(__int64 *))(i[3] + 56LL);
          goto LABEL_24;
        case 4:
          v6 = *(void (__fastcall **)(__int64 *, _BYTE *, __int64))(i[3] + 64LL);
          if ( !v6 )
            goto LABEL_8;
          v7 = 1LL;
          break;
        case 5:
          v6 = *(void (__fastcall **)(__int64 *, _BYTE *, __int64))(i[3] + 64LL);
          if ( !v6 )
            goto LABEL_8;
          v7 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v6 = *(void (__fastcall **)(__int64 *, _BYTE *, __int64))(i[3] + 64LL);
    if ( v6 )
    {
      v7 = 0LL;
LABEL_7:
      v6(&v10, v12, v7);
    }
LABEL_8:
    NewIrql = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 448));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
  KeLowerIrql(NewIrql);
}
