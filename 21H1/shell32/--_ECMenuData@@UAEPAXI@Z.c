/*
 * XREFs of ??_ECMenuData@@UAEPAXI@Z @ 0x69CE20E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMenuData@@UAE@XZ @ 0x69CE1F71 (--1CMenuData@@UAE@XZ.c)
 */

CMenuData *__thiscall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
