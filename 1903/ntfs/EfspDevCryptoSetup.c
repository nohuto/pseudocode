/*
 * XREFs of EfspDevCryptoSetup @ 0x1C005AFFC
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005B110 (EfsGenerateEncryptionContext.c)
 *     EfsCleanup @ 0x1C0259140 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C02592B0 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025CADC (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspDevCryptoSetup(PDEVICE_OBJECT DeviceObject, int a2)
{
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  ULONG v6; // ecx
  _IRP *v7; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v5 = -1073741637;
      EfspTraceLogAssert(v4, 2LL, 707LL, 3221225659LL);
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
