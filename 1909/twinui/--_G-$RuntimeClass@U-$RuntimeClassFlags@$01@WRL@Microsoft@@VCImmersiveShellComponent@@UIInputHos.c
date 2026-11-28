/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802A3010
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180113830 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

CImmersiveShellComponent *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::`scalar deleting destructor'(
        CImmersiveShellComponent *a1,
        char a2)
{
  *((_DWORD *)a1 + 19) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
