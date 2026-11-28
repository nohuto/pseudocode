/*
 * XREFs of TxfCreateTmInstance @ 0x1C002E79C
 * Callers:
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 */

__int64 __fastcall TxfCreateTmInstance(__int64 a1, _UNICODE_STRING *a2, HANDLE *a3)
{
  ULONG CreateOptions; // ebx
  __int64 v7; // rdx
  NTSTATUS v8; // esi
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-50h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  CreateOptions = (*(_DWORD *)(a1 + 128) & 0x40000) != 0 ? 0x30 : 0;
  v7 = *(_QWORD *)(a1 + 16);
  if ( a1 == *(_QWORD *)(v7 + 6296) && (*(_DWORD *)(v7 + 4) & 4) != 0 )
    CreateOptions |= 8u;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (*(_DWORD *)(v7 + 6484) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 2645963LL);
  }
  else
  {
    v8 = ZwCreateTransactionManager(a3, 0xF003Fu, &ObjectAttributes, a2, CreateOptions, 0);
    if ( v8 != -1073741771 )
      return (unsigned int)v8;
  }
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  *(_DWORD *)(a1 + 128) |= 0x8000u;
  Destination.MaximumLength = a2->Length + 16;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  memset(Destination.Buffer, 0, Destination.MaximumLength);
  RtlAppendUnicodeToString(&Destination, L"\\??\\log:");
  RtlAppendUnicodeStringToString(&Destination, a2);
  v8 = ClfsDeleteLogFile(&Destination, 0LL, 0, 0LL, 0);
  if ( v8 >= 0 || *(int *)(a1 + 8984) < 0 )
    v8 = ZwCreateTransactionManager(a3, 0xF003Fu, &ObjectAttributes, a2, CreateOptions, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return (unsigned int)v8;
}
