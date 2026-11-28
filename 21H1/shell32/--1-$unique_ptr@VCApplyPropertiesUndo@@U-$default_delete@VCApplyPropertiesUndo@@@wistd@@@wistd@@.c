/*
 * XREFs of ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QAE@XZ @ 0x69AB5B5C
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CApplyPropertiesUndo@@QAE@XZ @ 0x69AB5B7B (--1CApplyPropertiesUndo@@QAE@XZ.c)
 */

void __thiscall wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::~unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>(
        CApplyPropertiesUndo **this)
{
  CApplyPropertiesUndo *v1; // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    CApplyPropertiesUndo::~CApplyPropertiesUndo(v1);
    operator delete(v1);
  }
}
