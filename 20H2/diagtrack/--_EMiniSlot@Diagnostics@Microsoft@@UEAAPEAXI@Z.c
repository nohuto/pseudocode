/*
 * XREFs of ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802200D0
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@WDFI@EAAPEAXI@Z @ 0x1802200B0 (--_EMiniSlot@Diagnostics@Microsoft@@WDFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021FFAC (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::MiniSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::MiniSlot *this,
        char a2)
{
  Microsoft::Diagnostics::MiniSlot::~MiniSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4A0);
  return this;
}
