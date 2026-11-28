/*
 * XREFs of ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1800A0C58
 * Callers:
 *     ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1800A0AD0 (-OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800A0B90 (-OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800A9280 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByFrame(
        ModalWindowExperienceManager *this,
        IApplicationFrame *pFrame,
        std::shared_ptr<NotesManager::ViewInfo> *viewInfo)
{
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Myhead; // r14
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *i; // rbx
  SplashScreen::CSplashScreenConfiguration *Ptr; // rbp
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v10; // rdi
  bool v11; // di
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v12; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v14; // [rsp+70h] [rbp+8h] BYREF

  Myhead = this->m_rgViews._List._Myhead;
  for ( i = Myhead->_Next; i != Myhead; i = i->_Next )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v12,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&i->_Myval.second);
    Ptr = v12._Ptr;
    v14.ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&v12._Ptr->_backgroundColorSet;
    v10 = v14.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    v11 = v10
       && (*(unsigned int (__fastcall **)(_QWORD, IApplicationFrame *))(**(_QWORD **)&Ptr->_backgroundColorSet + 24LL))(
            *(_QWORD *)&Ptr->_backgroundColorSet,
            pFrame);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14);
    if ( v12._Rep )
      std::_Ref_count_base::_Decref(v12._Rep);
    if ( v11 )
      break;
  }
  if ( i == this->m_rgViews._List._Myhead )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x80Cu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      viewInfo,
      (const std::shared_ptr<NotesManager::ViewInfo> *)&i->_Myval.second);
    return 0LL;
  }
}
