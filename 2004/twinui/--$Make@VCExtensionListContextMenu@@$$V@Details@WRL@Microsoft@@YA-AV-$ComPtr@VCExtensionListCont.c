/*
 * XREFs of ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x18013A8EC
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18013B408 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x18013AC94 (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x18013AFC0 (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenu,>(_QWORD *a1)
{
  CExtensionListContextMenu *v2; // rax
  CExtensionListContextMenu *v3; // rax

  *a1 = 0LL;
  v2 = (CExtensionListContextMenu *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CExtensionListContextMenu::CExtensionListContextMenu(v2);
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(a1, v3);
  }
  return a1;
}
