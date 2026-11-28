/*
 * XREFs of ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F9B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F96A4 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::AppIdMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
