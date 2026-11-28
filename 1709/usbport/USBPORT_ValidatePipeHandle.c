/*
 * XREFs of USBPORT_ValidatePipeHandle @ 0x1C003B6CC
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003A5E0 (USBPORT_AllocateForwardProgressContext.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_ValidatePipeHandle(int *a1, _QWORD *a2)
{
  char v4; // di
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v4 = 0;
  USBPORT_AssertSig((ULONG_PTR)a1, *a1, 0x48766544u);
  v5 = (_QWORD **)(a1 + 44);
  v6 = v5;
  if ( *v5 != v5 )
    v6 = *v5;
  while ( v6 != v5 )
  {
    v7 = v6 - 4;
    v6 = (_QWORD *)*v6;
    if ( v7 == a2 )
      return 1;
  }
  return v4;
}
