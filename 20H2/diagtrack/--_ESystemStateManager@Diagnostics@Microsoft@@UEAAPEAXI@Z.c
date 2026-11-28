/*
 * XREFs of ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018A1F4 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SystemStateManager *__fastcall Microsoft::Diagnostics::SystemStateManager::`vector deleting destructor'(
        Microsoft::Diagnostics::SystemStateManager *this,
        char a2)
{
  Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x378);
  return this;
}
