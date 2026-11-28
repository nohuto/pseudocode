/*
 * XREFs of ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18025626C
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180258314 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::_Ref_count_base **__fastcall std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
        __int64 *a1,
        __int64 *a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // rbx
  __int64 *v5; // rdi
  std::_Ref_count_base **v7; // rbx
  std::_Ref_count_base **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
          v3,
          v5);
        v3 += 2;
        v8 = v3;
        v5 += 2;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    if ( a3 != v8 )
    {
      v7 = a3 + 1;
      do
      {
        if ( *v7 )
          std::_Ref_count_base::_Decref(*v7);
        v7 += 2;
      }
      while ( v7 - 1 != v8 );
    }
    throw;
  }
  return v3;
}
