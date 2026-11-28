/*
 * XREFs of sub_1C006C1D0 @ 0x1C006C1D0
 * Callers:
 *     sub_1C006C040 @ 0x1C006C040 (sub_1C006C040.c)
 * Callees:
 *     sub_1C006D33C @ 0x1C006D33C (sub_1C006D33C.c)
 */

NTSTATUS __fastcall sub_1C006C1D0(PVOID Object, __int64 a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( (*(_DWORD *)a2 & 2) == 0 )
    return 0;
  result = sub_1C006D33C(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
  if ( result >= 0 )
  {
    result = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0, IoDeviceObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v5 = ZwSetSecurityObject(Handle, 0, *(PSECURITY_DESCRIPTOR *)(a2 + 8));
      ZwClose(Handle);
      return v5;
    }
  }
  return result;
}
