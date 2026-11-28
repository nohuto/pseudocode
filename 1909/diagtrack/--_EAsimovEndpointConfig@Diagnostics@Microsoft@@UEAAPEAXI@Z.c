/*
 * XREFs of ??_EAsimovEndpointConfig@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18007EC60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007D6FC (--1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEndpointConfig *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::`vector deleting destructor'(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovEndpointConfig::~AsimovEndpointConfig(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
