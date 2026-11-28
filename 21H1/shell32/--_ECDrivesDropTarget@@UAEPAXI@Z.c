/*
 * XREFs of ??_ECDrivesDropTarget@@UAEPAXI@Z @ 0x69AD9DA5
 * Callers:
 *     ??_ECIDLDropTarget@@O3AEPAXI@Z @ 0x699AC320 (--_ECIDLDropTarget@@O3AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MAE@XZ @ 0x69C257A9 (--1CIDLDropTarget@@MAE@XZ.c)
 */

CDrivesDropTarget *__thiscall CDrivesDropTarget::`vector deleting destructor'(CDrivesDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
