/*
 * XREFs of ??_GAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801424C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::AsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x410);
  return this;
}
