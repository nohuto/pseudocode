/*
 * XREFs of ?GetMinAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x180317D30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180305E40 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetMinAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetMinAppSize((CFilePickerController *)((char *)this + 48), a2);
  return 0LL;
}
