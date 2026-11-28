/*
 * XREFs of ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x180216D94
 * Callers:
 *     ?Release@CCategoryDescription@@UEAAKXZ @ 0x18021AFC0 (-Release@CCategoryDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CCategoryDescription *__fastcall CCategoryDescription::`scalar deleting destructor'(CCategoryDescription *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCategoryDescription::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 2));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
    CoTaskMemFree(v2);
  operator delete(this);
  return this;
}
