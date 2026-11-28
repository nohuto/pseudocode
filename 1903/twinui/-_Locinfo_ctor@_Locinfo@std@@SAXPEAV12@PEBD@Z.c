/*
 * XREFs of ?_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z @ 0x1800AF574
 * Callers:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180215EE8 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1800AF300 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

void __fastcall std::_Locinfo::_Locinfo_ctor(std::_Locinfo *pLocinfo, char *locname)
{
  char *v4; // rax

  v4 = setlocale(0, 0LL);
  if ( !v4 )
    v4 = (char *)&byte_1804C6CA7;
  std::_Yarn<char>::operator=(&pLocinfo->_Oldlocname, v4);
  if ( locname )
    locname = setlocale(0, locname);
  if ( !locname )
    locname = "*";
  std::_Yarn<char>::operator=(&pLocinfo->_Newlocname, locname);
}
