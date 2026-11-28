/*
 * XREFs of ??_ECBitBucketViewCB@@EAEPAXI@Z @ 0x69AF20F3
 * Callers:
 *     ??_ECBitBucketViewCB@@GBA@AEPAXI@Z @ 0x699AC580 (--_ECBitBucketViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketViewCB@@EAE@XZ @ 0x69AF1F69 (--1CBitBucketViewCB@@EAE@XZ.c)
 */

CBitBucketViewCB *__thiscall CBitBucketViewCB::`vector deleting destructor'(CBitBucketViewCB *this, char a2)
{
  CBitBucketViewCB::~CBitBucketViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
