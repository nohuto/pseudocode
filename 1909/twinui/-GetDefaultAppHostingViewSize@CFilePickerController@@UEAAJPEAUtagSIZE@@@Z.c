/*
 * XREFs of ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x180345890
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803354C8 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetDefaultAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetDefaultAppSize((CFilePickerController *)((char *)this + 48), a2);
  return 0LL;
}
