/*
 * XREFs of ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z @ 0x1800EF180
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800EEF00 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::SetFilter(CExplorerBrowser *this, struct IUnknown *a2)
{
  char *v2; // rsi
  unsigned int v4; // ebx

  v2 = (char *)this + 400;
  v4 = 0;
  SafeRelease<IItemCollection>((__int64 *)this + 50);
  if ( a2 )
    return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             v2);
  return v4;
}
