/*
 * XREFs of CentennialActivationRemovePIIfromFilePath @ 0x1800B9470
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1801916C0 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CentennialActivationRemovePIIfromFilePath(const wchar_t *path)
{
  wchar_t *v3; // rax

  if ( !path )
    return 0LL;
  v3 = wcsstr(path, L":\\Users\\");
  if ( v3 )
    return wcsstr(v3 + 8, L"\\");
  else
    return (wchar_t *)path;
}
