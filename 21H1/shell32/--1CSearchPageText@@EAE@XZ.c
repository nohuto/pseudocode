/*
 * XREFs of ??1CSearchPageText@@EAE@XZ @ 0x69BFA36F
 * Callers:
 *     ??_GCSearchPageText@@EAEPAXI@Z @ 0x69BFA3F0 (--_GCSearchPageText@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CSearchPageText::~CSearchPageText(CSearchPageText *this)
{
  _DWORD *v2; // edi
  struct _DPA *v3; // eax

  v2 = (_DWORD *)((char *)this + 148);
  *(_DWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  v3 = (struct _DPA *)*((_DWORD *)this + 37);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v2 = 0;
  }
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
