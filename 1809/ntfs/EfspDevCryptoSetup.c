/*
 * XREFs of EfspDevCryptoSetup @ 0x1C005AB84
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AC80 (EfsGenerateEncryptionContext.c)
 *     EfsPostOffloadingCrypto @ 0x1C005B1B0 (EfsPostOffloadingCrypto.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspDevCryptoSetup(PDEVICE_OBJECT DeviceObject, int a2)
{
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  ULONG v6; // ecx
  _IRP *v7; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v5 = -1073741637;
      EfspTraceLogAssert(v4, 2LL, 708LL, 3221225659LL);
      return v5;
    }
    v6 = 1163268316;
  }
  else
  {
    v6 = 1163268312;
  }
  v7 = IoBuildDeviceIoControlRequest(v6, DeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  if ( v7 )
  {
    v5 = IofCallDriver(DeviceObject, v7);
    if ( v5 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      return (unsigned __int32)IoStatusBlock.Status;
    }
  }
  else
  {
    return (unsigned __int32)-1073741670;
  }
  return v5;
}
