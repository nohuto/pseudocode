/*
 * XREFs of ??_ECHomeGroupUserGroupedViewCB@@EEAAPEAXI@Z @ 0x1803F0960
 * Callers:
 *     ??_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z @ 0x1800F6A50 (--_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x1803F07F8 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 */

CHomeGroupUserGroupedViewCB *__fastcall CHomeGroupUserGroupedViewCB::`vector deleting destructor'(
        CHomeGroupUserGroupedViewCB *this,
        char a2)
{
  CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
