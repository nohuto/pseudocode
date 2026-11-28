/*
 * XREFs of ??_EMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D2C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::Metadata *__fastcall Microsoft::Diagnostics::Metadata::`vector deleting destructor'(
        Microsoft::Diagnostics::Metadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
