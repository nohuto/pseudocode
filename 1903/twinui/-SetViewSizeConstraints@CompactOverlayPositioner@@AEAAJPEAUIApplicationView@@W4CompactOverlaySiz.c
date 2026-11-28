/*
 * XREFs of ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E548
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007CD20 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@PEAU21@0$$QEAUViewSizeConstraintsPair@@@Z @ 0x180199BB4 (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::SetViewSizeConstraints(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        ViewModePreferencesHelpers::CompactOverlaySizeConstraints sizeConstraints)
{
  char v6; // si
  std::_List_node<ViewSizeConstraintsPair,void *> *Next; // rbx
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *Myhead; // rbx
  std::_List_buy<ViewSizeConstraintsPair> *v9; // rcx
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v10; // rdx
  unsigned __int64 Mysize; // rax
  const char *v12; // r9
  std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> v14[3]; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  Next = this->m_sizeConstraints._Myhead->_Next;
  do
  {
    if ( Next == this->m_sizeConstraints._Myhead )
      break;
    if ( (unsigned int)SHIsSameObject(Next->_Myval.view.ptr_, view) )
    {
      v6 = 1;
      Next->_Myval.sizeConstraints = sizeConstraints;
    }
    Next = Next->_Next;
  }
  while ( !v6 );
  if ( !v6 )
  {
    try
    {
      v14[0].first = (HWINEVENTHOOK__ *const)view;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)v14);
      LODWORD(v14[0].second) = sizeConstraints;
      Myhead = (std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *)this->m_sizeConstraints._Myhead;
      v10 = std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(v9, Myhead, Myhead->_Prev, v14);
      Mysize = this->m_sizeConstraints._Mysize;
      if ( Mysize == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      this->m_sizeConstraints._Mysize = Mysize + 1;
      Myhead->_Prev = v10;
      v10->_Prev->_Next = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v14);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             0x157u,
                             "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                             v12);
    }
  }
  return 0LL;
}
