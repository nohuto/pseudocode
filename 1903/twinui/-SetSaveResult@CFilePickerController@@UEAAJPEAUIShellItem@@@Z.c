/*
 * XREFs of ?SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1803516F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetSaveResult(CFilePickerController *this, ISplashScreen *pItem)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spsiSaveResult,
    pItem);
  return 0LL;
}
