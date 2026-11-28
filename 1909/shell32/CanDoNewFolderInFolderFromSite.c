/*
 * XREFs of CanDoNewFolderInFolderFromSite @ 0x1800BD624
 * Callers:
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180073B14 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800BD670 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x18002DBA0 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD560 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDoNewFolderInFolderFromSite(struct IUnknown *a1, const struct _GUID *a2)
{
  unsigned int v2; // ebx
  struct IShellItem *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)IUnknown_QueryCurrentItem(a1, a2, (void **)&v4) >= 0 )
  {
    v2 = CanDoNewFolderInFolder(v4);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
