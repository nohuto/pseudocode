/*
 * XREFs of ??1CFilterCondition@@AAE@XZ @ 0x69A1FD41
 * Callers:
 *     ??_GCFilterCondition@@AAEPAXI@Z @ 0x69A1FE37 (--_GCFilterCondition@@AAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  HDPA *v2; // edi

  v2 = (HDPA *)((char *)this + 48);
  *(_DWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_DWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  if ( *((_DWORD *)this + 12) )
  {
    DPA_DestroyCallback(
      *v2,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v2 = 0;
  }
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IFolderFilter>((int *)this + 11);
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
}
