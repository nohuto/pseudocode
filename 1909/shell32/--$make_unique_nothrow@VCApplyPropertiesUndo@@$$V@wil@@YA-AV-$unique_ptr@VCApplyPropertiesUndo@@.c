/*
 * XREFs of ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x180259B30
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18025A9D4 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180259B6C (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 */

CApplyPropertiesUndo **__fastcall wil::make_unique_nothrow<CApplyPropertiesUndo,>(CApplyPropertiesUndo **a1)
{
  CApplyPropertiesUndo *v2; // rcx
  CApplyPropertiesUndo *v3; // rax

  v2 = (CApplyPropertiesUndo *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CApplyPropertiesUndo::CApplyPropertiesUndo(v2);
  *a1 = v3;
  return a1;
}
