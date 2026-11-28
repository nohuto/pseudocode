/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18000F58C
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator() @ 0x18039A88C (_lambda_6727d2d3f5b7f6aaf89741f3955cee17_--operator().c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EBB0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18000F1F4 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x18000F8A0 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::FlushDataModelAndSave(IconLayoutEngine *this)
{
  int refreshed; // ebx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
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
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)refreshed,
    v5);
  return (unsigned int)refreshed;
}
