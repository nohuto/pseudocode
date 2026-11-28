/*
 * XREFs of ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019C394
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetViewSizeConstraints(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        ViewModePreferencesHelpers::CompactOverlaySizeConstraints *sizeConstraints)
{
  int v6; // edi
  std::_List_node<ViewSizeConstraintsPair,void *> *Next; // rbx

  *sizeConstraints = Default;
  v6 = 0;
  Next = this->m_sizeConstraints._Myhead->_Next;
  do
  {
    if ( Next == this->m_sizeConstraints._Myhead )
      break;
    if ( (unsigned int)SHIsSameObject(Next->_Myval.view.ptr_, view) )
    {
      v6 = 1;
      *sizeConstraints = Next->_Myval.sizeConstraints;
    }
    Next = Next->_Next;
  }
  while ( !v6 );
  return 0LL;
}
