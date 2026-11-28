/*
 * XREFs of ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x1800AF5E8
 * Callers:
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x180216724 (--1_Locinfo@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Locinfo::_Locinfo_dtor(std::_Locinfo *pLocinfo)
{
  char *Myptr; // rdx

  Myptr = pLocinfo->_Oldlocname._Myptr;
  if ( Myptr )
    setlocale(0, Myptr);
}
