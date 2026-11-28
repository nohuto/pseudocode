/*
 * XREFs of ??_G?$collate@_W@std@@MEAAPEAXI@Z @ 0x18020B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::collate<wchar_t>::`scalar deleting destructor'(void **a1, char a2)
{
  *a1 = &std::collate<wchar_t>::`vftable';
  free(a1[3]);
  std::locale::facet::~facet((std::locale::facet *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
