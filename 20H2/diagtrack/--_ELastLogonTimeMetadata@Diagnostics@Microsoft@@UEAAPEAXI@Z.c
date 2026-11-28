/*
 * XREFs of ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E1410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF30C (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastLogonTimeMetadata *__fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastLogonTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
