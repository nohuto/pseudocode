/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180145C28
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1801456A0 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180121238 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

HMODULE *__fastcall CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        HMODULE **a1)
{
  HMODULE *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSupportedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
