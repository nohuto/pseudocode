/*
 * XREFs of ??_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800AEF70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AEEA8 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::EventBlockCache::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
