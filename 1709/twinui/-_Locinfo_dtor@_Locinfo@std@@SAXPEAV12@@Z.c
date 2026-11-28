/*
 * XREFs of ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x1800EF8B8
 * Callers:
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18024EDF8 (--1_Locinfo@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Locinfo::_Locinfo_dtor(std::_Locinfo *pLocinfo)
{
  char *Myptr; // rdx

  if ( pLocinfo->_Oldlocname._Myptr )
  {
    Myptr = pLocinfo->_Oldlocname._Myptr;
    if ( !Myptr )
      Myptr = &pLocinfo->_Oldlocname._Nul;
    setlocale(0, Myptr);
  }
}
