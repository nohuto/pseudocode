/*
 * XREFs of CentennialActivationRemovePIIfromFilePath @ 0x1800A9438
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@@Z @ 0x180170A98 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x180171958 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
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
