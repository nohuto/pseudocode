/*
 * XREFs of ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x18014A370
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180055724 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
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
