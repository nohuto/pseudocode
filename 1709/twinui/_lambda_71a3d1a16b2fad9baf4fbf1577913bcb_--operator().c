/*
 * XREFs of _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x180317B9C
 * Callers:
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x18031557C (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802D43FC (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 *     ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x180315B24 (--$_Rotate@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV-$shared_ptr@UViewI.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18031629C (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> **a1)
{
  _RTL_SRWLOCK *p_Mylast; // rsi
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *v3; // r8
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v4; // rdx
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *v6; // rax
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> *v7; // rbx
  signed __int64 v8; // rdi
  __int64 *v9; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r8
  std::shared_ptr<NotesManager::ViewInfo> *v11; // rdx
  std::shared_ptr<NotesManager::ViewInfo> *v12; // rcx
  std::shared_ptr<NotesManager::ViewInfo> *v13; // rax
  std::shared_ptr<NotesManager::ViewInfo> result; // [rsp+38h] [rbp-20h] BYREF

  p_Mylast = (_RTL_SRWLOCK *)&(*a1)[14]._Mylast;
  AcquireSRWLockExclusive(p_Mylast);
  v3 = (Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)a1[2];
  v4 = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)a1[1];
  if ( *((_BYTE *)a1 + 24) )
  {
    Myfirst = (*a1)[15]._Myfirst;
    v6 = (std::shared_ptr<NotesManager::ViewInfo> *)std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
                                                      (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
                                                      v4,
                                                      v3);
    v7 = *a1;
    v8 = (char *)Myfirst - (char *)v7[15]._Myfirst;
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(v7 + 15, v6);
    Mylast = v7[15]._Mylast;
    v11 = Mylast - 1;
    v12 = (std::shared_ptr<NotesManager::ViewInfo> *)((char *)v7[15]._Myfirst + (v8 & 0xFFFFFFFFFFFFFFF0uLL));
    if ( v12 != &Mylast[-1] && v11 != Mylast )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        v12,
        v11,
        Mylast,
        v9);
  }
  else
  {
    v13 = (std::shared_ptr<NotesManager::ViewInfo> *)std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
                                                       (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
                                                       v4,
                                                       v3);
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(*a1 + 15, v13);
  }
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  if ( p_Mylast )
    ReleaseSRWLockExclusive(p_Mylast);
}
