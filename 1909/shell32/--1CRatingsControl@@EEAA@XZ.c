/*
 * XREFs of ??1CRatingsControl@@EEAA@XZ @ 0x18039759C
 * Callers:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180397650 (--_GCRatingsControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18005181C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CRatingsControl::~CRatingsControl(CRatingsControl *this)
{
  struct _IMAGELIST *v2; // rcx

  *((_DWORD *)this + 18) = 1000;
  *(_QWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  SafeDestroyWindow((HWND *)this + 20);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 16);
  if ( v2 )
    ImageList_Destroy(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IItemCollection>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
}
