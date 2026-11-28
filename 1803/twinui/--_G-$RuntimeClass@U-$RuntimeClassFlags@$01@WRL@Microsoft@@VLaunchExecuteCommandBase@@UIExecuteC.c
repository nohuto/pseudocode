/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800D2C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180010D00 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 172) = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase((HSTRING *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
