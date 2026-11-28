/*
 * XREFs of ??_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DF410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF354 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::`scalar deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
