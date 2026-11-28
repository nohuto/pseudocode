/*
 * XREFs of ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ @ 0x1801FA95C
 * Callers:
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801FA978 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     _CLanguagesHubData::CreateInstance_::_1_::dtor$1 @ 0x1801FAA10 (_CLanguagesHubData--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180121EF0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

LPCRITICAL_SECTION __fastcall std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx
  LPCRITICAL_SECTION result; // rax

  v1 = *a1;
  if ( v1 )
    return CLanguagesHubData::`scalar deleting destructor'(v1);
  return result;
}
