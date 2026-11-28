/*
 * XREFs of ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18015AFE0
 * Callers:
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164104 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18026C3D0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18015B068 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUrlPartFromShellItemName(
        struct IShellItem *a1,
        enum _SIGDN a2,
        enum URL_PART a3,
        unsigned __int16 **a4)
{
  int UrlPartFromString; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  UrlPartFromString = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(
                        a1,
                        2147909632LL,
                        &pv);
  if ( UrlPartFromString >= 0 )
    UrlPartFromString = GetUrlPartFromString((const unsigned __int16 *)pv, URL_PART_SCHEME, a4);
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)UrlPartFromString;
}
