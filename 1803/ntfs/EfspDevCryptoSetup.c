/*
 * XREFs of EfspDevCryptoSetup @ 0x1C0055BB8
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0055C80 (EfsGenerateEncryptionContext.c)
 *     EfsPostOffloadingCrypto @ 0x1C00560F0 (EfsPostOffloadingCrypto.c)
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfspDevCryptoSetup(PDEVICE_OBJECT DeviceObject, int a2)
{
  NTSTATUS result; // eax
  ULONG v5; // ecx
  _IRP *v6; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
      return -1073741637;
    v5 = 1163268316;
  }
  else
  {
    v5 = 1163268312;
  }
  v6 = IoBuildDeviceIoControlRequest(v5, DeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  if ( !v6 )
    return -1073741670;
  result = IofCallDriver(DeviceObject, v6);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
