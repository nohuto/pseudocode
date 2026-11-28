/*
 * XREFs of ??1CBaseCategorizer@@MAE@XZ @ 0x69A8010A
 * Callers:
 *     ??0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A800B4 (--0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ??1CDetailCategorizer@@MAE@XZ @ 0x69A802EB (--1CDetailCategorizer@@MAE@XZ.c)
 *     ??1CFilterConditionCategorizer@@MAE@XZ @ 0x69A80391 (--1CFilterConditionCategorizer@@MAE@XZ.c)
 *     ??_ECBaseCategorizer@@MAEPAXI@Z @ 0x69A80410 (--_ECBaseCategorizer@@MAEPAXI@Z.c)
 *     ??_ECPercentCategorizer@@UAEPAXI@Z @ 0x69A804B0 (--_ECPercentCategorizer@@UAEPAXI@Z.c)
 *     ??_GCSizeCategorizer@@UAEPAXI@Z @ 0x69A804E0 (--_GCSizeCategorizer@@UAEPAXI@Z.c)
 *     ??_GCWeekCategorizer@@EAEPAXI@Z @ 0x69A80590 (--_GCWeekCategorizer@@EAEPAXI@Z.c)
 *     ??_ECWrappedICategorizer@@EAEPAXI@Z @ 0x69A805D0 (--_ECWrappedICategorizer@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBaseCategorizer::~CBaseCategorizer(CBaseCategorizer *this)
{
  *(_DWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CByteHashTable::_RemoveCallback((CBaseCategorizer *)((char *)this + 52), (int)this, 0, 0);
  if ( *((_DWORD *)this + 23) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 23), (PFNDAENUMCALLBACK)CMultipleValues::s_ClearPropVariant, 0);
    *((_DWORD *)this + 23) = 0;
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 21);
  if ( *((_DWORD *)this + 24) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 24);
}
