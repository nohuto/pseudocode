/*
 * XREFs of ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012E000
 * Callers:
 *     <none>
 * Callees:
 *     ??1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012E040 (--1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::DualPropertyFilterDef *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::DualPropertyFilterDef::~DualPropertyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
