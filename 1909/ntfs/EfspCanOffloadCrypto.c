/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C005B734
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AB50 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025C49C (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0021C90 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x1C0255918 (NtOfsCheckForCryptoOffloadPresenceState.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C0255C38 (NtOfsSetForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(_DEVICE_OBJECT *a1, int a2, __int64 a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  PVOID OutputBuffer; // r12
  _IO_STATUS_BLOCK *v6; // r14
  _BYTE *v7; // r13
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
  NTSTATUS v24; // [rsp+50h] [rbp-69h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-61h]
  int v26; // [rsp+60h] [rbp-59h]
  _BYTE *v27; // [rsp+68h] [rbp-51h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-49h] BYREF
  struct _KEVENT Event; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v30[32]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v31[16]; // [rsp+C0h] [rbp+7h] BYREF
  NTSTATUS *v32; // [rsp+D0h] [rbp+17h]
  int v33; // [rsp+D8h] [rbp+1Fh]
  int v34; // [rsp+DCh] [rbp+23h]

  v27 = a4;
  Status = 0;
  v26 = a2;
  OutputBuffer = 0LL;
  DeviceObject = a1;
  v6 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v7 = a4;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( !a4 )
    return (unsigned int)-1073741811;
  *a4 = 0;
  if ( !a3 )
    return (unsigned int)-1073741811;
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 2LL) )
    return (unsigned int)Status;
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 0LL) )
  {
    OutputBuffer = ExAllocatePoolWithTag((POOL_TYPE)512, 0x218uLL, 0x6D736645u);
    if ( !OutputBuffer )
      return (unsigned int)-1073741670;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v9 = IoBuildDeviceIoControlRequest(
           0x455610D4u,
           DeviceObject,
           0LL,
           0,
           OutputBuffer,
           0x218u,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v9 )
      goto LABEL_9;
    Status = IofCallDriver(DeviceObject, v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
    {
      NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 2LL);
      if ( dword_1C008E1B0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
      {
        v24 = Status;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, L"BitLocker is not present");
        v34 = 0;
        v32 = &v24;
        v33 = 4;
        TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C006956B, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
      }
LABEL_30:
      Status = 0;
      goto LABEL_45;
    }
    if ( Status < 0 )
      goto LABEL_45;
    NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 1LL);
    if ( dword_1C008E1B0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
    {
      v24 = Status;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, L"BitLocker is present");
      v34 = 0;
      v32 = &v24;
      v33 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069526, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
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
    while ( *v21 != v26 )
    {
      ++v22;
      ++v21;
      if ( v22 >= 4 )
        goto LABEL_44;
    }
    *v7 = 1;
LABEL_44:
    v6 = 0LL;
    goto LABEL_45;
  }
  PoolWithTag = (_IO_STATUS_BLOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x6D736645u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    v13 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, PoolWithTag);
    if ( v13 )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x6D736645u);
      if ( v14 )
      {
        ObfReferenceObject(DeviceObject);
        v15 = DeviceObject;
        v14[1] = DeviceObject;
        *v14 = a3;
        v6 = 0LL;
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
          if ( dword_1C008E1B0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
          {
            v24 = Status;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, L"Crypto offload vetoed");
            v34 = 0;
            v32 = &v24;
            v33 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_1C008E1B0,
              &unk_1C00694E5,
              v19,
              v20,
              4u,
              (EVENT_DATA_DESCRIPTOR *)v30);
          }
          goto LABEL_30;
        }
        NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 2LL);
        v7 = v27;
        Status = 0;
        goto LABEL_39;
      }
    }
  }
LABEL_9:
  Status = -1073741670;
LABEL_45:
  if ( OutputBuffer )
    ExFreePoolWithTag(OutputBuffer, 0x6D736645u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x6D736645u);
  return (unsigned int)Status;
}
