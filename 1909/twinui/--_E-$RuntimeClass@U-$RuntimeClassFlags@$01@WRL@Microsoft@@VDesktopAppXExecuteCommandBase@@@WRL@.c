/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014C550
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x18014C3C4 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 */

DesktopAppXExecuteCommandBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::`vector deleting destructor'(
        DesktopAppXExecuteCommandBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 59) = -1073741823;
  DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
