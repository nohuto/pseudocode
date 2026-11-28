/*
 * XREFs of nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_ @ 0x1800A27A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1800A0EF8 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

std::locale::facet *__fastcall nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_(
        std::locale::facet *a1,
        char a2)
{
  std::numpunct<char>::~numpunct<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
