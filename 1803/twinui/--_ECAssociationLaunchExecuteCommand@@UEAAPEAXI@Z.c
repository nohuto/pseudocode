/*
 * XREFs of ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x180010370
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180010270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCom.c)
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180010D00 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

HSTRING *__fastcall CAssociationLaunchExecuteCommand::`vector deleting destructor'(HSTRING *this, char a2)
{
  WindowsDeleteString(this[24]);
  this[24] = 0LL;
  WindowsDeleteString(this[23]);
  this[23] = 0LL;
  WindowsDeleteString(this[22]);
  this[22] = 0LL;
  *((_DWORD *)this + 43) = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase((LaunchExecuteCommandBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
