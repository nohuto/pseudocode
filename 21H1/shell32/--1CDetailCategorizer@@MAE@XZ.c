/*
 * XREFs of ??1CDetailCategorizer@@MAE@XZ @ 0x69A802EB
 * Callers:
 *     ??_GCAlphaCategorizer@@UAEPAXI@Z @ 0x69A803E0 (--_GCAlphaCategorizer@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CBaseCategorizer@@MAE@XZ @ 0x69A8010A (--1CBaseCategorizer@@MAE@XZ.c)
 */

void __thiscall CDetailCategorizer::~CDetailCategorizer(CDetailCategorizer *this)
{
  struct _DPA *v2; // eax
  _DWORD v3[2]; // [esp+Ch] [ebp-18h] BYREF

  v3[1] = 0;
  *(_DWORD *)this = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v3[0] = HashTable_ReleaseCB<ICategoryDescription>;
  CByteHashTable::_RemoveCallback(
    (CDetailCategorizer *)((char *)this + 116),
    (int)this,
    CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v3);
  v2 = (struct _DPA *)*((_DWORD *)this + 28);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_LocalFreeCB<_SID>, 0);
    *((_DWORD *)this + 28) = 0;
  }
  CBaseCategorizer::~CBaseCategorizer(this);
}
