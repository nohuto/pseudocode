/*
 * XREFs of IppValidateMfeKey @ 0x1C01936E4
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0193500 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0192EE4 (IppIsInvalidSourceAddressStrict.c)
 */

bool __fastcall IppValidateMfeKey(__int64 a1, __int64 a2, __int64 a3, const IN6_ADDR *a4, int a5)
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
      if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 160))(a3) == 3 && !IppIsInvalidSourceAddressStrict(a1, a4) )
        return 1;
    }
  }
  return result;
}
