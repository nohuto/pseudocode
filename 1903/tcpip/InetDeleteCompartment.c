/*
 * XREFs of InetDeleteCompartment @ 0x1C01BF394
 * Callers:
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDDF0 (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01BF40C (InetDereferenceCompartmentById.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetDeleteCompartment(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 344))(a2[4], *(unsigned int *)a2);
  ExFreePoolWithTag(a2, 0x6F436E49u);
}
