/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18015E318
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x18015DED0 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81D4 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSupportedInputMethodsData *__fastcall CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CSupportedInputMethodsData **a1)
{
  CSupportedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSupportedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
