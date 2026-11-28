/*
 * XREFs of ?GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YAPEAXPEAUHWND__@@W4ImmersiveContextMenuOptions@@_N@Z @ 0x18041D63C
 * Callers:
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x18041D87C (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveCont.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall ImmersiveContextMenuHelper::GetCurrentThemeForOverrides(
        HWND hwndParent,
        ImmersiveContextMenuOptions icmoFlags,
        bool a3)
{
  bool v3; // bp
  const wchar_t *v4; // rdi
  const WCHAR *v5; // rbx
  const WCHAR *v7; // rdx
  HTHEME result; // rax
  HWND Parent; // rax

  v3 = ImmersiveContextMenuHelper::s_shouldUseDarkTheme;
  v4 = L"LightMode_ImmersiveStart::Menu";
  v5 = L"DarkMode_ImmersiveStart::Menu";
  if ( (icmoFlags & 8) == 0 )
    v4 = L"ImmersiveStart::Menu";
  v7 = L"DarkMode_ImmersiveStart::Menu";
  if ( !ImmersiveContextMenuHelper::s_shouldUseDarkTheme )
    v7 = v4;
  result = OpenThemeData(hwndParent, v7);
  if ( !result )
  {
    if ( !v3 )
      v5 = v4;
    Parent = GetParent(hwndParent);
    return OpenThemeData(Parent, v5);
  }
  return result;
}
