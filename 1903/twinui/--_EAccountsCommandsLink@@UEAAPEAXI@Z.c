/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1803803F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18037C0D4 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

AccountsCommandsLink *__fastcall AccountsCommandsLink::`vector deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  ICommandInvoker *ptr; // rcx

  ptr = this->_spfCommand.ptr_;
  if ( ptr )
  {
    this->_spfCommand.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spOwner);
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
