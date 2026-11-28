/*
 * XREFs of IsGlobalDeviceMap @ 0x1800FD684
 * Callers:
 *     QueryDosDeviceW @ 0x18002FDB0 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGlobalDeviceMap(HANDLE Handle, BOOLEAN *a2)
{
  UNICODE_STRING *Heap; // rbx
  NTSTATUS Object; // ecx
  UNICODE_STRING *P; // [rsp+30h] [rbp-48h]
  int v8; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  SIZE_T Size; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+18h]

  Heap = 0LL;
  P = 0LL;
  if ( !a2 || !Handle )
    return 3221225485LL;
  v8 = 0;
  v9 = 0LL;
  LODWORD(Size) = 0;
  Object = NtQueryObject(Handle, ObjectNameInformation, &v8, 0, (PULONG)&Size);
  v12 = Object;
  if ( (int)(Object + 0x80000000) < 0 || Object == -1073741820 )
  {
    Heap = (UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)Size);
    P = Heap;
    if ( !Heap )
    {
      Object = -1073741801;
LABEL_9:
      v12 = Object;
      goto LABEL_10;
    }
    Object = NtQueryObject(Handle, ObjectNameInformation, Heap, Size, (PULONG)&Size);
    v12 = Object;
    if ( Object >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\GLOBAL??");
      *a2 = RtlEqualUnicodeString(&DestinationString, Heap, 0);
      Object = 0;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v12;
  }
  return (unsigned int)Object;
}
