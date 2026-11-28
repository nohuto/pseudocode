/*
 * XREFs of PcwpSendIoctl @ 0x180082B98
 * Callers:
 *     PcwEnumerateInstances @ 0x180004E00 (PcwEnumerateInstances.c)
 *     PcwCreateQuery @ 0x180082A20 (PcwCreateQuery.c)
 *     PcwSetQueryItemUserData @ 0x180082A70 (PcwSetQueryItemUserData.c)
 *     PcwAddQueryItem @ 0x180082AC0 (PcwAddQueryItem.c)
 *     PcwCollectData @ 0x180082B60 (PcwCollectData.c)
 *     PcwDisconnectCounterSet @ 0x1800850F0 (PcwDisconnectCounterSet.c)
 *     PcwRegisterCounterSet @ 0x180085BB0 (PcwRegisterCounterSet.c)
 *     PcwClearCounterSetSecurity @ 0x1800EB4E0 (PcwClearCounterSetSecurity.c)
 *     PcwCompleteNotification @ 0x1800EB540 (PcwCompleteNotification.c)
 *     PcwCreateNotifier @ 0x1800EB5A0 (PcwCreateNotifier.c)
 *     PcwIsNotifierAlive @ 0x1800EB600 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x1800EB650 (PcwQueryCounterSetSecurity.c)
 *     PcwReadNotificationData @ 0x1800EB6B0 (PcwReadNotificationData.c)
 *     PcwRemoveQueryItem @ 0x1800EB6F0 (PcwRemoveQueryItem.c)
 *     PcwSendNotification @ 0x1800EB740 (PcwSendNotification.c)
 *     PcwSendStatelessNotification @ 0x1800EB7C0 (PcwSendStatelessNotification.c)
 *     PcwSetCounterSetSecurity @ 0x1800EB850 (PcwSetCounterSetSecurity.c)
 *     PerfpReadNotificationData @ 0x1800EDD04 (PerfpReadNotificationData.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PcwpSendIoctl(
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a6)
{
  NTSTATUS result; // eax
  HANDLE FileHandle; // [rsp+58h] [rbp-19h] BYREF
  int v12; // [rsp+60h] [rbp-11h] BYREF
  const wchar_t *v13; // [rsp+68h] [rbp-9h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+Fh] BYREF

  v13 = L"\\Device\\PcwDrv";
  v12 = 1966108;
  if ( PcwDevice )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_2:
    result = NtDeviceIoControlFile(
               PcwDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               InputBufferLength,
               OutputBuffer,
               OutputBufferLength);
    *a6 = IoStatusBlock.Information;
  }
  return result;
}
