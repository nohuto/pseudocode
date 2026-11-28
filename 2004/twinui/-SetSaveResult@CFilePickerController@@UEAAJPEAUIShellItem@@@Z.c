/*
 * XREFs of ?SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1803216A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180129E54 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetSaveResult(CFilePickerController *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 35, (__int64)a2);
  return 0LL;
}
