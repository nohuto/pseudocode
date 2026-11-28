/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C014A2C8
 * Callers:
 *     EQoSHkeDeregister @ 0x1C022DCA8 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C022DDC0 (EQoSHkeRegister.c)
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
}
