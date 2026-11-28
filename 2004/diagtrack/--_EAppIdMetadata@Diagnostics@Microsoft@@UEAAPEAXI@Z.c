/*
 * XREFs of ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DFBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DFA3C (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::AppIdMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1F0);
  return this;
}
