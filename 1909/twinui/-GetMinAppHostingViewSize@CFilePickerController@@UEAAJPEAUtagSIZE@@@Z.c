/*
 * XREFs of ?GetMinAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x180346540
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180335D60 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetMinAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetMinAppSize((CFilePickerController *)((char *)this + 48), a2);
  return 0LL;
}
