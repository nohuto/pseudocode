/*
 * XREFs of CLocationContextMenu_Create @ 0x1804D9F58
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D4CF8 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CLocationContextMenu@@QEAA@PEAUIShellItem@@0@Z @ 0x1804D9904 (--0CLocationContextMenu@@QEAA@PEAUIShellItem@@0@Z.c)
 */

__int64 __fastcall CLocationContextMenu_Create(struct IShellItem *a1, struct IShellItem *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  CLocationContextMenu *v8; // rax
  CLocationContextMenu *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CLocationContextMenu *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v8 )
    v9 = CLocationContextMenu::CLocationContextMenu(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(CLocationContextMenu *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_000214e4_0000_0000_c000_000000000046,
           a4);
    (*(void (__fastcall **)(CLocationContextMenu *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
