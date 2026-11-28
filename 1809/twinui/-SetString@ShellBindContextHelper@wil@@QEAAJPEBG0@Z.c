/*
 * XREFs of ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x1801432DC
 * Callers:
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18013CBF8 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 * Callees:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x180142BE8 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::SetString(
        struct IBindCtx **this,
        const unsigned __int16 *a2,
        const OLECHAR *a3)
{
  unsigned int v5; // ebx
  VARIANTARG pvarg; // [rsp+28h] [rbp-20h] BYREF

  pvarg.vt = 0;
  VariantClear(&pvarg);
  pvarg.llVal = (LONGLONG)SysAllocString(a3);
  v5 = pvarg.llVal == 0 ? 0x8007000E : 0;
  if ( pvarg.llVal )
  {
    pvarg.vt = 8;
    v5 = wil::ShellBindContextHelper::Set(this, L"ExplicitProgid", &pvarg);
  }
  VariantClear(&pvarg);
  return v5;
}
