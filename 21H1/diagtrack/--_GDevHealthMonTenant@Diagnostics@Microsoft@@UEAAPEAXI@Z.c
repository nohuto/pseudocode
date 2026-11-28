/*
 * XREFs of ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023D480
 * Callers:
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z @ 0x18023D440 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z.c)
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z @ 0x18023D460 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023D270 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        char a2)
{
  Microsoft::Diagnostics::DevHealthMonTenant::~DevHealthMonTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2F8);
  return this;
}
