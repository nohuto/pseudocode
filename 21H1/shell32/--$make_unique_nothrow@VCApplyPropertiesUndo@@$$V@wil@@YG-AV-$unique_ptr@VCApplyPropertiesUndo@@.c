/*
 * XREFs of ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YG?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x69AB5A50
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CApplyPropertiesUndo@@QAE@XZ @ 0x69AB5A8F (--0CApplyPropertiesUndo@@QAE@XZ.c)
 */

CApplyPropertiesUndo **__thiscall wil::make_unique_nothrow<CApplyPropertiesUndo,>(CApplyPropertiesUndo **this)
{
  CApplyPropertiesUndo *v2; // ecx
  CApplyPropertiesUndo *v3; // eax

  v2 = (CApplyPropertiesUndo *)operator new(0x10u);
  v3 = 0;
  if ( v2 )
    v3 = CApplyPropertiesUndo::CApplyPropertiesUndo(v2);
  *this = v3;
  return this;
}
