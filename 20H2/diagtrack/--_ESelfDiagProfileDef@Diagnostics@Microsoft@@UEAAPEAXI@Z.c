/*
 * XREFs of ??_ESelfDiagProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E55D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014CF50 (--1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::SelfDiagProfileDef::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::SelfDiagProfileDef::~SelfDiagProfileDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
