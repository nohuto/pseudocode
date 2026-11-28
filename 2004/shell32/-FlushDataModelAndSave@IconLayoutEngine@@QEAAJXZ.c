/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A910C
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180080B50 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800B66D0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18007D3D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800A9150 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    v4 = 96LL;
  }
  else
  {
    refreshed = IconLayoutEngine::SaveDataModelToPropertyBag(this);
    if ( refreshed >= 0 )
      return 0LL;
    v4 = 98LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)refreshed,
    v5);
  return (unsigned int)refreshed;
}
