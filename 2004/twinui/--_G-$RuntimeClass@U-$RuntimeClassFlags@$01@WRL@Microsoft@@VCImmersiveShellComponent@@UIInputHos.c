/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180275A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1801112E0 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

CImmersiveShellComponent *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::`scalar deleting destructor'(
        CImmersiveShellComponent *a1,
        char a2)
{
  *((_DWORD *)a1 + 21) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
