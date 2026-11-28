/*
 * XREFs of ??_EIAsimovEndpointConfig@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18007ED90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IAsimovEndpointConfig *__fastcall Microsoft::Diagnostics::IAsimovEndpointConfig::`vector deleting destructor'(
        Microsoft::Diagnostics::IAsimovEndpointConfig *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEndpointConfig::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
