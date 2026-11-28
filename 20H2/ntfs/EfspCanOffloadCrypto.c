/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C00605E4
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005FA10 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0284A20 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02881D8 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002D9F8 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x1C02814C4 (NtOfsCheckForCryptoOffloadPresenceState.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C02817B8 (NtOfsSetForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(_DEVICE_OBJECT *a1, int a2, __int64 a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  PVOID OutputBuffer; // r12
  _IO_STATUS_BLOCK *v6; // r14
  _BYTE *v7; // r13
  _IRP *v9; // rax
  _IO_STATUS_BLOCK *PoolWithTag; // rax
  PIRP v11; // r13
  _QWORD *v12; // rbx
  _DEVICE_OBJECT *v13; // rcx
  __int64 v14; // rax
  unsigned __int8 *v15; // rdx
  _DWORD *v16; // rax
  unsigned int v17; // ecx
  NTSTATUS v19; // [rsp+50h] [rbp-69h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-61h]
  int v21; // [rsp+60h] [rbp-59h]
  _BYTE *v22; // [rsp+68h] [rbp-51h]
  struct _KEVENT Event; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v25[32]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v26[16]; // [rsp+C0h] [rbp+7h] BYREF
  NTSTATUS *v27; // [rsp+D0h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+1Fh]
  int v29; // [rsp+DCh] [rbp+23h]

  v22 = a4;
  v21 = a2;
  Status = 0;
  DeviceObject = a1;
  OutputBuffer = 0LL;
  v6 = 0LL;
  v7 = a4;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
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
      if ( (unsigned int)dword_1C00951B0 <= 5 || !tlgKeywordOn((__int64)&dword_1C00951B0, 0x200000000000LL) )
        goto LABEL_31;
      tlgCreate1Sz_wchar_t((__int64)v26, (const WCHAR *)L"BitLocker is not present");
      v15 = (unsigned __int8 *)&dword_1C006FA15;
LABEL_30:
      v29 = 0;
      v27 = &v19;
      v28 = 4;
      v19 = Status;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00951B0, v15, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v25);
LABEL_31:
      Status = 0;
      goto LABEL_46;
    }
    if ( Status < 0 )
      goto LABEL_46;
    NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 1LL);
    if ( (unsigned int)dword_1C00951B0 > 5 && tlgKeywordOn((__int64)&dword_1C00951B0, 0x200000000000LL) )
    {
      tlgCreate1Sz_wchar_t((__int64)v26, (const WCHAR *)L"BitLocker is present");
      v29 = 0;
      v27 = &v19;
      v19 = Status;
      v28 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00951B0,
        (unsigned __int8 *)dword_1C006F9D0,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
  }
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 1LL)
    || (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 3LL) )
  {
    goto LABEL_46;
  }
  if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 0LL) )
  {
LABEL_40:
    v16 = &SupportedAlgIds;
    v17 = 0;
    while ( *v16 != v21 )
    {
      ++v17;
      ++v16;
      if ( v17 >= 4 )
        goto LABEL_45;
    }
    *v7 = 1;
LABEL_45:
    v6 = 0LL;
    goto LABEL_46;
  }
  PoolWithTag = (_IO_STATUS_BLOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x6D736645u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    v11 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, PoolWithTag);
    if ( v11 )
    {
      v12 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x6D736645u);
      if ( v12 )
      {
        ObfReferenceObject(DeviceObject);
        v13 = DeviceObject;
        v12[1] = DeviceObject;
        *v12 = a3;
        v6 = 0LL;
        v14 = *((_QWORD *)v11 + 23);
        *(_QWORD *)(v14 - 16) = &EfspCryptoCheckForVetoCompletionRoutine;
        *(_QWORD *)(v14 - 8) = v12;
        *(_BYTE *)(v14 - 69) = -32;
        Status = IofCallDriver(v13, v11);
        if ( Status == 259 )
        {
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 3LL);
          goto LABEL_46;
        }
        if ( Status != -1073741808 && Status != -1073741637 && Status != -1073741822 )
        {
          if ( Status < 0 )
            goto LABEL_46;
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 1LL);
          if ( (unsigned int)dword_1C00951B0 <= 5 || !tlgKeywordOn((__int64)&dword_1C00951B0, 0x200000000000LL) )
            goto LABEL_31;
          tlgCreate1Sz_wchar_t((__int64)v26, (const WCHAR *)L"Crypto offload vetoed");
          v15 = (unsigned __int8 *)&unk_1C006F98F;
          goto LABEL_30;
        }
        NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 2LL);
        v7 = v22;
        Status = 0;
        goto LABEL_40;
      }
    }
  }
LABEL_9:
  Status = -1073741670;
LABEL_46:
  if ( OutputBuffer )
    ExFreePoolWithTag(OutputBuffer, 0x6D736645u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x6D736645u);
  return (unsigned int)Status;
}
