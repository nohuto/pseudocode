/*
 * XREFs of ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z @ 0x1800B3050
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800B4880 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::SetFilter(CExplorerBrowser *this, struct IUnknown *a2)
{
  char *v2; // rsi
  unsigned int v4; // ebx

  v2 = (char *)this + 400;
  v4 = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 50);
  if ( a2 )
    return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             v2);
  return v4;
}
