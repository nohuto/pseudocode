/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UEAAJPEAUIShellView@@@Z @ 0x1803515C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, ISplashScreen *view)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->m_lastUsedShellView,
    view);
  return 0LL;
}
