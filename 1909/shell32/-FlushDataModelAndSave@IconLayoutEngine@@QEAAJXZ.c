/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800455C0
 * Callers:
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x180045490 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800649D0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _lambda_66d6a5f0d94b298a6a25ce686f22c85d_::operator() @ 0x1804080F4 (_lambda_66d6a5f0d94b298a6a25ce686f22c85d_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x180045604 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180063B90 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 */

__int64 __fastcall IconLayoutEngine::FlushDataModelAndSave(IconLayoutEngine *this)
{
  int refreshed; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = IconLayoutEngine::RefreshDataModel(this, 0);
  if ( refreshed < 0 )
  {
    v4 = 74LL;
  }
  else
  {
    refreshed = IconLayoutEngine::SaveDataModelToPropertyBag(this);
    if ( refreshed >= 0 )
      return 0LL;
    v4 = 76LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)refreshed);
  return (unsigned int)refreshed;
}
