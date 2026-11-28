/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x180090730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x18008EFE8 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

std::locale::facet *__fastcall std::numpunct<char>::`vector deleting destructor'(std::locale::facet *Block, char a2)
{
  std::numpunct<char>::~numpunct<char>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
