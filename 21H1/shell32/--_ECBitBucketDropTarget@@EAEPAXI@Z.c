/*
 * XREFs of ??_ECBitBucketDropTarget@@EAEPAXI@Z @ 0x69AF2047
 * Callers:
 *     ??_ECBitBucketDropTarget@@G3AEPAXI@Z @ 0x699AC570 (--_ECBitBucketDropTarget@@G3AEPAXI@Z.c)
 *     ?Release@CBitBucketDropTarget@@UAGKXZ @ 0x69AF3ED0 (-Release@CBitBucketDropTarget@@UAGKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MAE@XZ @ 0x69C257A9 (--1CIDLDropTarget@@MAE@XZ.c)
 */

CBitBucketDropTarget *__thiscall CBitBucketDropTarget::`vector deleting destructor'(
        CBitBucketDropTarget *this,
        char a2)
{
  CBitBucket *v4; // [esp-4h] [ebp-8h]

  v4 = (CBitBucket *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 11) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(v4);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
