/*
 * XREFs of ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x180128E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x18000DB6C (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

LaunchExecuteCommandBase *__fastcall LaunchExecuteCommandBase::`scalar deleting destructor'(
        LaunchExecuteCommandBase *this,
        char a2)
{
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
