/*
 * XREFs of ??_GCBitBucketData@@EAEPAXI@Z @ 0x69AF2020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketData@@EAE@XZ @ 0x69AF1E37 (--1CBitBucketData@@EAE@XZ.c)
 */

CBitBucketData *__thiscall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  CBitBucketData::~CBitBucketData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
