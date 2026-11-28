/*
 * XREFs of ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180124AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801249D4 (--1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::RegistryKeyFilterDef::~RegistryKeyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
