/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x1800A2760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1800A0EF8 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

std::locale::facet *__fastcall std::numpunct<char>::`vector deleting destructor'(std::locale::facet *a1, char a2)
{
  std::numpunct<char>::~numpunct<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
