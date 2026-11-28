/*
 * XREFs of ?GetAddressOf@HString@Wrappers@WRL@Microsoft@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180112DD4
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Wrappers::HString *__fastcall Microsoft::WRL::Wrappers::HString::GetAddressOf(
        Microsoft::WRL::Wrappers::HString *this)
{
  WindowsDeleteString(this->hstr_);
  this->hstr_ = 0LL;
  return this;
}
