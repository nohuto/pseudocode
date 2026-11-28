/*
 * XREFs of ??_EIAsimovEndpointConfig@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180089E80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IAsimovEndpointConfig *__fastcall Microsoft::Diagnostics::IAsimovEndpointConfig::`vector deleting destructor'(
        Microsoft::Diagnostics::IAsimovEndpointConfig *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEndpointConfig::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
