/*
 * XREFs of ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008BB30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008A634 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::SystemStateManager::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
