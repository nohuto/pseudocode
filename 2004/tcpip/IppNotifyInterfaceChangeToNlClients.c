/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C007CFB4
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008B400 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcPnpEvent @ 0x1C008BB70 (IpFlcPnpEvent.c)
 *     IpFlcAddInterface @ 0x1C014E670 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014F2E0 (IpFlcDeleteInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 *     IppQueryInterface @ 0x1C007D170 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  _QWORD *i; // rsi
  void (__fastcall *v7)(__int128 *, _OWORD *, __int64); // rax
  __int64 v8; // r8
  void (__fastcall *v9)(__int128 *); // rax
  void (__fastcall *v10)(__int128 *, _OWORD *); // rax
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v12[3]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v2 = *a1;
  NewIrql = 0;
  v5 = *(_QWORD *)(v2 + 40);
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  IppQueryInterface(a1, v12);
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v5 + 464); i != (_QWORD *)(v5 + 464); i = (_QWORD *)*i )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                  + 532LL
                                                  + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6))) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 456));
    KeLowerIrql(NewIrql);
    *(_QWORD *)&v11 = i[2];
    *((_QWORD *)&v11 + 1) = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v10 = *(void (__fastcall **)(__int128 *, _OWORD *))(i[3] + 40LL);
          if ( v10 )
            v10(&v11, v12);
          goto LABEL_8;
        case 2:
          v9 = *(void (__fastcall **)(__int128 *))(i[3] + 48LL);
LABEL_15:
          if ( v9 )
            v9(&v11);
          goto LABEL_8;
        case 3:
          v9 = *(void (__fastcall **)(__int128 *))(i[3] + 56LL);
          goto LABEL_15;
        case 4:
          v7 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( !v7 )
            goto LABEL_8;
          v8 = 1LL;
          break;
        case 5:
          v7 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( !v7 )
            goto LABEL_8;
          v8 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v7 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
    if ( v7 )
    {
      v8 = 0LL;
LABEL_7:
      v7(&v11, v12, v8);
    }
LABEL_8:
    NewIrql = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 448));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 456));
  KeLowerIrql(NewIrql);
}
