/*
 * XREFs of ??1CCategoryEnum@@EAE@XZ @ 0x69AC2EB2
 * Callers:
 *     ??_ECCategoryEnum@@EAEPAXI@Z @ 0x69AC300D (--_ECCategoryEnum@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearCategories@CCategoryEnum@@AAEXXZ @ 0x69AC3E09 (-_ClearCategories@CCategoryEnum@@AAEXXZ.c)
 */

void __thiscall CCategoryEnum::~CCategoryEnum(CCategoryEnum *this)
{
  int v2; // ecx
  int v3; // ecx
  HDPA *v4; // esi

  *(_DWORD *)this = &CCategoryEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CCategoryEnum::`vftable'{for `IEnumFullIDList'};
  *((_DWORD *)this + 2) = &CCategoryEnum::`vftable'{for `ICategoryInfoArray'};
  *((_DWORD *)this + 3) = &CCategoryEnum::`vftable'{for `IInitCategoryEnum'};
  *((_DWORD *)this + 4) = &CCategoryEnum::`vftable'{for `CObjectWithSite'};
  CCategoryEnum::_ClearCategories(this);
  v2 = *((_DWORD *)this + 26);
  *((_DWORD *)this + 26) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 7);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 27);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 25);
  CoTaskMemFree(*((LPVOID *)this + 24));
  CByteHashTable::_RemoveCallback((CCategoryEnum *)((char *)this + 120), v3, 0, 0);
  v4 = (HDPA *)((char *)this + 112);
  if ( *((_DWORD *)this + 28) )
  {
    DPA_DestroyCallback(*v4, (PFNDAENUMCALLBACK)DPA_DeleteCB<CCategoryEntry>, 0);
    *v4 = 0;
  }
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 38);
  if ( *v4 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 28);
  *((_DWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 5);
}
