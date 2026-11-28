/*
 * XREFs of sub_1C006BF6C @ 0x1C006BF6C
 * Callers:
 *     sub_1C006B5B8 @ 0x1C006B5B8 (sub_1C006B5B8.c)
 *     sub_1C006B768 @ 0x1C006B768 (sub_1C006B768.c)
 * Callees:
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 */

__int64 __fastcall sub_1C006BF6C(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int32 v5; // [rsp+50h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    if ( sub_1C004D264(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci",
           0LL,
           0x2001Fu,
           &KeyHandle,
           (NTSTATUS *)&v5) )
    {
      RtlInitUnicodeString(&DestinationString, L"VmProxy");
      v1 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 7u, *(PVOID *)(a1 + 40), *(_DWORD *)(a1 + 32));
    }
    else
    {
      v1 = v5;
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
  }
  return v1;
}
