/*
 * XREFs of CentennialActivationRemovePIIfromFilePath @ 0x18016EAB0
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000EF24 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x1800100A0 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CentennialActivationRemovePIIfromFilePath(const wchar_t *a1)
{
  wchar_t *v3; // rax

  if ( !a1 )
    return 0LL;
  v3 = wcsstr(a1, L":\\Users\\");
  if ( v3 )
    return wcsstr(v3 + 8, (const wchar_t *)L"\\");
  else
    return (wchar_t *)a1;
}
