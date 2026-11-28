/*
 * XREFs of ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B29A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B27B8 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::`scalar deleting destructor'(
        Microsoft::Diagnostics::Agent *this,
        char a2)
{
  Microsoft::Diagnostics::Agent::~Agent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x228);
  return this;
}
