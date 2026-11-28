/*
 * XREFs of nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_ @ 0x18019DFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x18019D58C (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

std::locale::facet *__fastcall nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_(
        std::locale::facet *a1,
        char a2)
{
  std::numpunct<char>::~numpunct<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
