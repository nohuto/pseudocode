/*
 * XREFs of SiGetRegistryValue @ 0x1802A2D1C
 * Callers:
 *     SiGetBootDeviceNameFromRegistry @ 0x1802A2820 (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x1802A2EBC (SiIsWinPEBoot.c)
 *     SiDisambiguateSystemDevice @ 0x1802A3594 (SiDisambiguateSystemDevice.c)
 * Callees:
 *     SiOpenRegistryKey @ 0x1802A3078 (SiOpenRegistryKey.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

__int64 __fastcall SiGetRegistryValue(__int64 a1, const WCHAR *a2, __int64 a3, ULONG a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r14
  ULONG *v7; // rsi
  _DWORD *Heap; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // ebx
  NTSTATUS v13; // eax
  PVOID v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+40h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+48h] BYREF

  ResultLength = a4;
  v17 = a1;
  v6 = a5;
  v7 = a6;
  Heap = 0LL;
  KeyHandle = 0LL;
  *a5 = 0LL;
  *v7 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( !a3 || (v12 = SiOpenRegistryKey(v10, a3, v11, &KeyHandle), v12 >= 0) )
  {
    v13 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v12 = v13;
    if ( v13 == -1073741789 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !Heap )
        goto LABEL_7;
      v12 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Heap, ResultLength, (PULONG)&v17);
      if ( v12 < 0 )
        goto LABEL_13;
      if ( Heap[1] != 1 )
      {
        v12 = -1073741788;
        goto LABEL_13;
      }
      ResultLength -= 12;
      v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      *v6 = v14;
      if ( !v14 )
      {
LABEL_7:
        v12 = -1073741670;
        goto LABEL_13;
      }
      memcpy_0(v14, Heap + 3, ResultLength);
      v12 = 0;
      *v7 = ResultLength;
    }
    else if ( v13 >= 0 )
    {
      v12 = -1073741823;
    }
  }
LABEL_13:
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v12;
}
