/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z @ 0x18037AD60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18037B254 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  ICommandInvoker *v4; // rcx

  v4 = (ICommandInvoker *)*((_QWORD *)this + 47);
  if ( v4 )
  {
    *((_QWORD *)this + 47) = 0LL;
    ICommandInvoker::Release(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
