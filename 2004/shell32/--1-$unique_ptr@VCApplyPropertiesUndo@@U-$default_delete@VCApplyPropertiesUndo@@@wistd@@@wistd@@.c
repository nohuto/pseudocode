/*
 * XREFs of ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ @ 0x180281498
 * Callers:
 *     __ApplyPropertyChangesToItem_::_1_::dtor$1 @ 0x180282600 (__ApplyPropertyChangesToItem_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x1802814EC (--_GCApplyPropertiesUndo@@QEAAPEAXI@Z.c)
 */

CApplyPropertiesUndo *__fastcall wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::~unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>(
        CApplyPropertiesUndo **a1,
        unsigned int a2)
{
  CApplyPropertiesUndo *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CApplyPropertiesUndo *)CApplyPropertiesUndo::`scalar deleting destructor'(result, a2);
  return result;
}
