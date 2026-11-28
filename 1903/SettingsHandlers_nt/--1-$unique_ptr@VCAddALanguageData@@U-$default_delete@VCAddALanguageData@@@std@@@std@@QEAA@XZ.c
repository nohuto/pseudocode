/*
 * XREFs of ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ @ 0x18008DDC0
 * Callers:
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FA2DC (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18012108C (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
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
