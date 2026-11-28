/*
 * XREFs of ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x18000DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x18000DB6C (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

HSTRING *__fastcall CAssociationLaunchExecuteCommand::`vector deleting destructor'(HSTRING *this, char a2)
{
  WindowsDeleteString(this[26]);
  this[26] = 0LL;
  WindowsDeleteString(this[25]);
  this[25] = 0LL;
  WindowsDeleteString(this[24]);
  this[24] = 0LL;
  *((_DWORD *)this + 47) = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase((LaunchExecuteCommandBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
