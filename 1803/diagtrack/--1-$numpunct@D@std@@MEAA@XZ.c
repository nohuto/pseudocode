/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x18008EFE8
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x180090730 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x18009DF10 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<char>::~numpunct<char>(std::locale::facet *a1)
{
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy();
  std::locale::facet::~facet(a1);
}
