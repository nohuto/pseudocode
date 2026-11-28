/*
 * XREFs of ??_GCLayerCallback@@AAEPAXI@Z @ 0x69AA5995
 * Callers:
 *     ?Release@CLayerCallback@@UAGKXZ @ 0x6990FDB0 (-Release@CLayerCallback@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

CIconCache **__thiscall CLayerCallback::`scalar deleting destructor'(CIconCache **this, unsigned int a2)
{
  *this = (CIconCache *)&CLayerCallback::`vftable';
  if ( this[2] )
    CIconCache::Release(this[2]);
  operator delete(this);
  return this;
}
