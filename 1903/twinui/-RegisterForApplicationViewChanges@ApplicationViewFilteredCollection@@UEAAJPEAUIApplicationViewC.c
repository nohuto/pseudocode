/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x1803C2240
 * Callers:
 *     ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x1800D7690 (-RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJPEAUIApplicationVi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800871D0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
        ApplicationViewFilteredCollection *this,
        IApplicationViewChangeListener *listener,
        unsigned int *cookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *cookie = 0;
  v3 = CGITRegistrationList::Register(&this->m_changeListeners, listener, cookie);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Au,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v3);
  return v4;
}
