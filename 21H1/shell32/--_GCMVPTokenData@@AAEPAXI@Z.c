/*
 * XREFs of ??_GCMVPTokenData@@AAEPAXI@Z @ 0x69B38AE2
 * Callers:
 *     ?Release@CMVPTokenData@@UAGKXZ @ 0x69B3A7B0 (-Release@CMVPTokenData@@UAGKXZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HDSA *__thiscall CMVPTokenData::`scalar deleting destructor'(HDSA *this, unsigned int a2)
{
  *this = (HDSA)&CMVPTokenData::`vftable';
  if ( this[2] )
  {
    DSA_DestroyCallback(this[2], MVPTOKENDATA::s_DestroyCallback, 0);
    this[2] = 0;
  }
  operator delete(this);
  return this;
}
