/*
 * XREFs of ??_ESchemaRequestManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180073200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073058 (--1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::SchemaRequestManager::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::SchemaRequestManager::~SchemaRequestManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  return this;
}
