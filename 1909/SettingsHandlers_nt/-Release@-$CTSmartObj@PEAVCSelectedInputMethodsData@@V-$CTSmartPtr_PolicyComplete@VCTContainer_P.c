/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180146984
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x180146420 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F34 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSelectedInputMethodsData *__fastcall CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSelectedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
