/*
 * XREFs of sub_1C004D3C4 @ 0x1C004D3C4
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C004D308 @ 0x1C004D308 (sub_1C004D308.c)
 *     sub_1C004D560 @ 0x1C004D560 (sub_1C004D560.c)
 *     sub_1C0060B44 @ 0x1C0060B44 (sub_1C0060B44.c)
 */

__int64 sub_1C004D3C4()
{
  PDRIVER_OBJECT v0; // rbx
  int v1; // ebx
  __int64 v2; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  DestinationString = 0LL;
  v6 = xmmword_1C002B0F0;
  SymbolicLinkName = 0LL;
  v8 = xmmword_1C002B110;
  v7 = xmmword_1C002B100;
  v10 = xmmword_1C002B130;
  v9 = xmmword_1C002B120;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PciControl");
  v0 = DriverObject;
  if ( !byte_1C0035AA0 )
    sub_1C004D560();
  v1 = ((__int64 (__fastcall *)(PDRIVER_OBJECT, __int64, _UNICODE_STRING *))qword_1C0035A98)(
         v0,
         48LL,
         &DestinationString);
  if ( v1 < 0 )
    goto LABEL_7;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl");
  IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  v2 = *((_QWORD *)DeviceObject + 8);
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_OWORD *)(v2 + 32) = 0LL;
  KeInitializeEvent((PRKEVENT)(v2 + 8), SynchronizationEvent, 1u);
  *(_DWORD *)v2 = 1130980176;
  v1 = sub_1C004D308(v2);
  if ( v1 < 0 )
  {
LABEL_7:
    if ( DeviceObject )
    {
      sub_1C0060B44(*((_QWORD *)DeviceObject + 8));
      IoDeleteDevice(DeviceObject);
      DeviceObject = 0LL;
    }
  }
  else
  {
    *((_DWORD *)DeviceObject + 12) &= ~0x80u;
    return 0;
  }
  return (unsigned int)v1;
}
