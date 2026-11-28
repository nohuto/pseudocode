/*
 * XREFs of ??_GCDiscretionaryShareUser@@UAEPAXI@Z @ 0x69C4BF80
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UAGKXZ @ 0x69C4E090 (-Release@CDiscretionaryShareUser@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPublishBase@@MAE@XZ @ 0x69C4BD90 (--1CPublishBase@@MAE@XZ.c)
 */

CDiscretionaryShareUser *__thiscall CDiscretionaryShareUser::`scalar deleting destructor'(
        CDiscretionaryShareUser *this,
        char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
