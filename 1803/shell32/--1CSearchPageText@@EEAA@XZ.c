/*
 * XREFs of ??1CSearchPageText@@EEAA@XZ @ 0x18038F5C0
 * Callers:
 *     ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x18038F660 (--_ECSearchPageText@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

void __fastcall CSearchPageText::~CSearchPageText(CSearchPageText *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  v2 = (struct _DPA *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 28) = 0LL;
  }
  CElementWithSite::~CElementWithSite(this);
}
