/*
 * XREFs of ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ @ 0x18008E5B0
 * Callers:
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FB1A0 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180121DBC (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CAddALanguageData>::~unique_ptr<CAddALanguageData>(
        CAddALanguageData **a1,
        unsigned int a2)
{
  CAddALanguageData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CAddALanguageData::`scalar deleting destructor'(v2, a2);
  return result;
}
