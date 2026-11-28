/*
 * XREFs of ?SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1803310E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetSaveResult(CFilePickerController *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 35, (__int64)a2);
  return 0LL;
}
