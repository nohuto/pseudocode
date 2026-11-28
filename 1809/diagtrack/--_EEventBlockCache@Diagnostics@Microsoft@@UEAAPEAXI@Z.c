/*
 * XREFs of ??_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B140 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::EventBlockCache::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
