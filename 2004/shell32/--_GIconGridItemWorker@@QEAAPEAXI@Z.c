/*
 * XREFs of ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x18042A960
 * Callers:
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x180583670 (-Delete@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

IconGridItemWorker *__fastcall IconGridItemWorker::`scalar deleting destructor'(IconGridItemWorker *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
