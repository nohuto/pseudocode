/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C005B874
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AC80 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C0001008 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x1C024A508 (NtOfsCheckForCryptoOffloadPresenceState.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C024A810 (NtOfsSetForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(PDEVICE_OBJECT DeviceObject, int a2, __int64 a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK *v5; // r14
  _DEVICE_OBJECT *v8; // r13
  _IRP *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  _IO_STATUS_BLOCK *PoolWithTag; // rax
  PIRP v13; // r13
  _QWORD *v14; // rbx
  _DEVICE_OBJECT *v15; // rcx
  __int64 v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  _DWORD *v21; // rax
  unsigned int v22; // ecx
  NTSTATUS v24; // [rsp+50h] [rbp-59h] BYREF
  int v25; // [rsp+54h] [rbp-55h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+58h] [rbp-51h]
  PVOID P; // [rsp+60h] [rbp-49h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-41h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v30[32]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v31[16]; // [rsp+B0h] [rbp+7h] BYREF
  NTSTATUS *v32; // [rsp+C0h] [rbp+17h]
  int v33; // [rsp+C8h] [rbp+1Fh]
  int v34; // [rsp+CCh] [rbp+23h]

  Status = 0;
  v25 = a2;
  P = 0LL;
  v5 = 0LL;
  DeviceObjecta = DeviceObject;
  v8 = DeviceObject;
  if ( !a4 )
    return (unsigned int)-1073741811;
  *a4 = 0;
  if ( !a3 )
    return (unsigned int)-1073741811;
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 2LL) )
    return (unsigned int)Status;
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 0LL) )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x218uLL, 0x6D736645u);
    if ( !P )
      return (unsigned int)-1073741670;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v8 = DeviceObjecta;
    v9 = IoBuildDeviceIoControlRequest(0x455610D4u, DeviceObjecta, 0LL, 0, P, 0x218u, 0, &Event, &IoStatusBlock);
    if ( !v9 )
      goto LABEL_9;
    Status = IofCallDriver(DeviceObjecta, v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
    {
      NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 2LL);
      if ( dword_1C008F1E8 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
      {
        v24 = Status;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, L"BitLocker is not present");
        v34 = 0;
        v32 = &v24;
        v33 = 4;
        TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A278, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
      }
LABEL_30:
      Status = 0;
      goto LABEL_45;
    }
    if ( Status < 0 )
      goto LABEL_45;
    NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 1LL);
    if ( dword_1C008F1E8 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      v24 = Status;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, L"BitLocker is present");
      v34 = 0;
      v32 = &v24;
      v33 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A233, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 1LL)
    || (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 3LL) )
  {
    goto LABEL_45;
  }
  if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 0LL) )
  {
LABEL_39:
    v21 = &SupportedAlgIds;
    v22 = 0;
    while ( *v21 != v25 )
    {
      ++v22;
      ++v21;
      if ( v22 >= 4 )
        goto LABEL_44;
    }
    *a4 = 1;
LABEL_44:
    v5 = 0LL;
    goto LABEL_45;
  }
  PoolWithTag = (_IO_STATUS_BLOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x6D736645u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    v13 = IoBuildDeviceIoControlRequest(0x455610E3u, v8, 0LL, 0, 0LL, 0, 0, 0LL, PoolWithTag);
    if ( v13 )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x6D736645u);
      if ( v14 )
      {
        ObfReferenceObject(DeviceObjecta);
        v15 = DeviceObjecta;
        v14[1] = DeviceObjecta;
        *v14 = a3;
        v5 = 0LL;
        v16 = *((_QWORD *)v13 + 23);
        *(_QWORD *)(v16 - 16) = &EfspCryptoCheckForVetoCompletionRoutine;
        *(_QWORD *)(v16 - 8) = v14;
        *(_BYTE *)(v16 - 69) = -32;
        Status = IofCallDriver(v15, v13);
        if ( Status == 259 )
        {
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 3LL);
          goto LABEL_45;
        }
        if ( Status != -1073741808 && Status != -1073741637 && Status != -1073741822 )
        {
          if ( Status < 0 )
            goto LABEL_45;
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 1LL);
          if ( dword_1C008F1E8 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
          {
            v24 = Status;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, L"Crypto offload vetoed");
            v34 = 0;
            v32 = &v24;
            v33 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_1C008F1E8,
              &unk_1C006A1F2,
              v19,
              v20,
              4u,
              (EVENT_DATA_DESCRIPTOR *)v30);
          }
          goto LABEL_30;
        }
        NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 2LL);
        Status = 0;
        goto LABEL_39;
      }
    }
  }
LABEL_9:
  Status = -1073741670;
LABEL_45:
  if ( P )
    ExFreePoolWithTag(P, 0x6D736645u);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x6D736645u);
  return (unsigned int)Status;
}
