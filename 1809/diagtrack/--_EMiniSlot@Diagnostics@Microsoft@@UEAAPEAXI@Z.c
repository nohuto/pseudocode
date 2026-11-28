/*
 * XREFs of ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019CCF0
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@WCKI@EAAPEAXI@Z @ 0x180037580 (--_EMiniSlot@Diagnostics@Microsoft@@WCKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019CB74 (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::MiniSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::MiniSlot *this,
        char a2)
{
  Microsoft::Diagnostics::MiniSlot::~MiniSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3F0);
  return this;
}
