/*
 * XREFs of ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x1800D2C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180010D00 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

HSTRING *__fastcall LaunchExecuteCommandBase::`scalar deleting destructor'(HSTRING *this, char a2)
{
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
