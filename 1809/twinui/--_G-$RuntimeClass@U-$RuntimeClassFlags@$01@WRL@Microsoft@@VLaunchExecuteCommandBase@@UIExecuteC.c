/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180128E30
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x18000DB6C (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

LaunchExecuteCommandBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>::`scalar deleting destructor'(
        LaunchExecuteCommandBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 47) = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
