/*
 * XREFs of ??_GCBandProxy@@EAEPAXI@Z @ 0x698EDBEE
 * Callers:
 *     ?Release@CBandProxy@@UAGKXZ @ 0x698EDBA0 (-Release@CBandProxy@@UAGKXZ.c)
 *     ??_ECBandProxy@@G3AEPAXI@Z @ 0x699AD6F0 (--_ECBandProxy@@G3AEPAXI@Z.c)
 * Callees:
 *     ??1CBandProxy@@EAE@XZ @ 0x698EDC12 (--1CBandProxy@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBandProxy *__thiscall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  CBandProxy::~CBandProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C);
  return this;
}
