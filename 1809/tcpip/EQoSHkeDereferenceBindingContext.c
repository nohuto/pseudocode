/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C0172C74
 * Callers:
 *     EQoSHkeDeregister @ 0x1C0229900 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C022C428 (EQoSHkeRegister.c)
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
