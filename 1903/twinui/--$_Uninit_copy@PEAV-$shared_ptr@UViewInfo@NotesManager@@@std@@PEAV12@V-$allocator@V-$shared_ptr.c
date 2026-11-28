/*
 * XREFs of ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DCFA8
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *__fastcall std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_First,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Last,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Dest,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *a4)
{
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *i; // rdi

  for ( i = _First; i != _Last; ++i )
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      _Dest++,
      i);
  return _Dest;
}
