/*
 * XREFs of ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x18016061C
 * Callers:
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015B148 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 * Callees:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015FF48 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::SetString(
        wil::ShellBindContextHelper *this,
        const wchar_t *value,
        const wchar_t *key)
{
  unsigned int v5; // ebx
  wil::Variant var; // [rsp+28h] [rbp-20h] BYREF

  var.vt = 0;
  VariantClear(&var);
  var.llVal = (__int64)SysAllocString(key);
  if ( var.llVal )
  {
    var.vt = 8;
    v5 = wil::ShellBindContextHelper::Set(this, L"ExplicitProgid", &var);
  }
  else
  {
    v5 = -2147024882;
  }
  VariantClear(&var);
  return v5;
}
