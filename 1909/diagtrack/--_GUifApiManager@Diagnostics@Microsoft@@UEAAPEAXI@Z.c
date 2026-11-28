/*
 * XREFs of ??_GUifApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EF840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EF774 (--1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::UifApiManager::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::UifApiManager::~UifApiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
