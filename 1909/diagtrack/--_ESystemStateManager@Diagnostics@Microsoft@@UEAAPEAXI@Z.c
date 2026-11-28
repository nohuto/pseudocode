/*
 * XREFs of ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180096B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180095618 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::SystemStateManager::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
