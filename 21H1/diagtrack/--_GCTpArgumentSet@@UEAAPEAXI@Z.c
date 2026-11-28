/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180240350
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18006A634 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((_QWORD *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
