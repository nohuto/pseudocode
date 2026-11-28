/*
 * XREFs of ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18015FC8C
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801619B0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1801595D4 (-GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18015B5B0 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall EdpHelpers::ShouldUseOpenWithForEdpItem(
        struct IShellItem *this,
        struct IShellItem *a2,
        enum IMMERSIVE_OPENWITH_FLAGS *a3)
{
  char v5; // di
  struct EDP_CONTEXT **v6; // r8
  char v8; // [rsp+68h] [rbp+38h] BYREF
  IShellItem v9; // [rsp+70h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+48h] BYREF

  LODWORD(a2->lpVtbl) = 0;
  v5 = 0;
  if ( !(unsigned int)EdpGetIsManaged(this, a2, a3)
    || ((unsigned int (__fastcall *)(struct IShellItem *, __int64, char *))this->lpVtbl->GetAttributes)(
         this,
         1077936128LL,
         &v8) )
  {
    return v5;
  }
  v9.lpVtbl = 0LL;
  if ( (int)EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler((EdpHelpers *)this, &v9, v6) >= 0
    && v9.lpVtbl
    && ((__int64)v9.lpVtbl->QueryInterface & 1) == 0 )
  {
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (int)IShellItem_GetEnterpriseId(this, (unsigned __int16 **)&pv) < 0 )
      goto LABEL_14;
    if ( HIDWORD(v9.lpVtbl->QueryInterface) || !pv )
    {
      if ( ((__int64)v9.lpVtbl->QueryInterface & 4) == 0 || pv )
      {
LABEL_14:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_16;
      }
      LODWORD(a2->lpVtbl) = 512;
    }
    else
    {
      LODWORD(a2->lpVtbl) = 1024;
    }
    v5 = 1;
    goto LABEL_14;
  }
LABEL_16:
  if ( v9.lpVtbl )
    EdpFreeContext(v9.lpVtbl);
  return v5;
}
