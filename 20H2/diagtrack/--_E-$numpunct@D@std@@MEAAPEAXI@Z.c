/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x18018FDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x18018F064 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

std::locale::facet *__fastcall std::numpunct<char>::`vector deleting destructor'(std::locale::facet *a1, char a2)
{
  std::numpunct<char>::~numpunct<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
