/*
 * XREFs of ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180172570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801724AC (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWForwarder *this,
        char a2)
{
  Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
