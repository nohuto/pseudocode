/*
 * XREFs of ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x18015FAEC
 * Callers:
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015A878 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 * Callees:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015F3D8 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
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
  if ( pvarg.llVal )
  {
    pvarg.vt = 8;
    v5 = wil::ShellBindContextHelper::Set(this, L"ExplicitProgid", &pvarg);
  }
  else
  {
    v5 = -2147024882;
  }
  VariantClear(&pvarg);
  return v5;
}
