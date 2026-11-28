/*
 * XREFs of PciIsBusD3ColdCapable @ 0x1C0033030
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciIsBusD3ColdCapable(__int64 a1)
{
  void (__fastcall *v1)(_QWORD, char *); // r8
  char result; // al
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(void (__fastcall **)(_QWORD, char *))(a1 + 832);
  result = 0;
  v3 = 0;
  if ( v1 )
  {
    v1(*(_QWORD *)(a1 + 792), &v3);
    return v3;
  }
  return result;
}
