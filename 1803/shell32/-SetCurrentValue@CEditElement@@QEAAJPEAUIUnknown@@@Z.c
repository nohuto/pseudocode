/*
 * XREFs of ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x180388220
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180015ED4 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18037C614 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEditElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  IUnknown *v5; // rcx

  v4 = 0;
  IUnknown_Set(this + 44, a2);
  v5 = this[46];
  if ( v5 )
    return ((unsigned int (__fastcall *)(IUnknown *, struct IUnknown *))v5->lpVtbl[3].Release)(v5, a2);
  return v4;
}
