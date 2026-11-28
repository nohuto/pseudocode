/*
 * XREFs of ??_ESchemaRequestManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18006DA00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006D8FC (--1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::SchemaRequestManager::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::SchemaRequestManager::~SchemaRequestManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
