/*
 * XREFs of InetDeleteCompartment @ 0x1C01A4C20
 * Callers:
 *     InetCreateOrReferenceCompartmentById @ 0x1C01A4B2C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01A4C88 (InetDereferenceCompartmentById.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetDeleteCompartment(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 344))(a2[4], *(unsigned int *)a2);
  ExFreePoolWithTag(a2, 0x6F436E49u);
}
