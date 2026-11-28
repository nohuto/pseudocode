/*
 * XREFs of ??_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023D0FC (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::Tenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::Tenant *this,
        char a2)
{
  Microsoft::Diagnostics::Tenant::~Tenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
