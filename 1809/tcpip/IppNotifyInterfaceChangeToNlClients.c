/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C00BCFB8
 * Callers:
 *     IpFlcPnpEvent @ 0x1C009ED30 (IpFlcPnpEvent.c)
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0176CA0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IppQueryInterface @ 0x1C00AC05C (IppQueryInterface.c)
 *     IppDereferenceNlClient @ 0x1C00AD414 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  _QWORD *i; // rsi
  void (__fastcall *v6)(_QWORD *, _BYTE *); // rax
  void (__fastcall *v7)(_QWORD *, _BYTE *, __int64); // rax
  __int64 v8; // r8
  void (__fastcall *v9)(_QWORD *); // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v11[48]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v11, 0, 0x28uLL);
  IppQueryInterface(a1, (__int64)v11);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 456), &NewIrql);
  for ( i = *(_QWORD **)(v4 + 472); i != (_QWORD *)(v4 + 472); i = (_QWORD *)*i )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(i[3] + 4LL) + 548)) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
    KeLowerIrql(NewIrql);
    v10[0] = i[2];
    v10[1] = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v6 = *(void (__fastcall **)(_QWORD *, _BYTE *))(i[3] + 40LL);
          if ( v6 )
            v6(v10, v11);
          goto LABEL_8;
        case 2:
          v9 = *(void (__fastcall **)(_QWORD *))(i[3] + 48LL);
LABEL_21:
          if ( v9 )
            v9(v10);
          goto LABEL_8;
        case 3:
          v9 = *(void (__fastcall **)(_QWORD *))(i[3] + 56LL);
          goto LABEL_21;
      }
      if ( a2 != 4 )
      {
        if ( a2 != 5 )
          goto LABEL_8;
        v7 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(i[3] + 64LL);
        if ( !v7 )
          goto LABEL_8;
        v8 = 2LL;
        goto LABEL_25;
      }
      v7 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(i[3] + 64LL);
      if ( v7 )
      {
        v8 = 1LL;
LABEL_25:
        v7(v10, v11, v8);
      }
    }
    else
    {
      v7 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(i[3] + 64LL);
      if ( v7 )
      {
        v8 = 0LL;
        goto LABEL_25;
      }
    }
LABEL_8:
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 456), &NewIrql);
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
  KeLowerIrql(NewIrql);
}
