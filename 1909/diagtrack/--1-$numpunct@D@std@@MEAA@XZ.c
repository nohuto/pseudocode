/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x1800A0EF8
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x1800A2760 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 *     nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_ @ 0x1800A27A0 (nlohmann--_anonymous_namespace_--DecimalSeparator--_scalar_deleting_destructor_.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1800B0F7C (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<char>::~numpunct<char>(std::locale::facet *a1)
{
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy();
  std::locale::facet::~facet(a1);
}
