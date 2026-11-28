/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x18014B624 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 */

CDesktopAppXProtocolExecuteCommand *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::`vector deleting destructor'(
        CDesktopAppXProtocolExecuteCommand *this,
        char a2)
{
  this->refcount_ = -1073741823;
  DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
