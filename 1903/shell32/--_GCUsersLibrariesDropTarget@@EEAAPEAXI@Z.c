/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x18029B260
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z @ 0x18011CF30 (--_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x18043651C (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CUsersLibrariesDropTarget *__fastcall CUsersLibrariesDropTarget::`scalar deleting destructor'(
        CUsersLibrariesDropTarget *this,
        char a2)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IItemCollection>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
