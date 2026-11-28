/*
 * XREFs of ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x1802812D8
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180282188 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180281340 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CApplyPropertiesUndo **__fastcall wil::make_unique_nothrow<CApplyPropertiesUndo,>(CApplyPropertiesUndo **a1)
{
  CApplyPropertiesUndo *v2; // rcx
  CApplyPropertiesUndo *v3; // rax

  v2 = (CApplyPropertiesUndo *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CApplyPropertiesUndo::CApplyPropertiesUndo(v2);
  *a1 = v3;
  return a1;
}
