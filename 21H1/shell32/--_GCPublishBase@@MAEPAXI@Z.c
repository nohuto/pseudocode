/*
 * XREFs of ??_GCPublishBase@@MAEPAXI@Z @ 0x69C4C020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPublishBase@@MAE@XZ @ 0x69C4BD90 (--1CPublishBase@@MAE@XZ.c)
 */

CPublishBase *__thiscall CPublishBase::`scalar deleting destructor'(CPublishBase *this, char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
