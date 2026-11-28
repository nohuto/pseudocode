/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x18018F064
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x18018FDB0 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 *     nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_ @ 0x18018FDF0 (nlohmann--_anonymous_namespace_--DecimalSeparator--_scalar_deleting_destructor_.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x18019BCC0 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<char>::~numpunct<char>(std::locale::facet *a1)
{
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy();
  std::locale::facet::~facet(a1);
}
