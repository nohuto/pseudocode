/*
 * XREFs of ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801C6BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C6AD0 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWForwarder *this,
        char a2)
{
  Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
