/*
 * XREFs of IppValidateMfeKey @ 0x1C016930C
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0169140 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0168BB0 (IppIsInvalidSourceAddressStrict.c)
 */

bool __fastcall IppValidateMfeKey(__int64 a1, __int64 a2, __int64 a3, const IN6_ADDR *a4, int a5)
{
  bool result; // al
  void *CompartmentById; // rax

  result = a5 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)
        && (CompartmentById = (void *)IppFindCompartmentById(a1, a2, a3)) != 0LL
        && (IppDereferenceCompartment(CompartmentById), (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) == 3)
        && IppIsInvalidSourceAddressStrict(a1, a4) == 0;
  return result;
}
