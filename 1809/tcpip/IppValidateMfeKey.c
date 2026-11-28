/*
 * XREFs of IppValidateMfeKey @ 0x1C0192684
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C01924A0 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0191EE0 (IppIsInvalidSourceAddressStrict.c)
 */

bool __fastcall IppValidateMfeKey(__int64 a1, int a2, __int64 a3, const IN6_ADDR *a4, int a5)
{
  volatile signed __int32 *CompartmentById; // rax
  bool result; // al

  result = 0;
  if ( a5 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) )
  {
    CompartmentById = IppFindCompartmentById(a1, a2);
    if ( CompartmentById )
    {
      IppDereferenceCompartment((PVOID)CompartmentById);
      if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 168))(a3) == 3 && !IppIsInvalidSourceAddressStrict(a1, a4) )
        return 1;
    }
  }
  return result;
}
