/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x1801DED24
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x18011A790 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x1801DF7D0 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IItemCollection>((__int64 *)this + 13);
  SafeRelease<IShellItemArray>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
