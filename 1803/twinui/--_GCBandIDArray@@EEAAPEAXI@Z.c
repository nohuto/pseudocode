/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x180232AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x180232CDC (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  *(_QWORD *)this = &CBandIDArray::`vftable';
  CDSA_Base<CColumnList::ALCOLINFO>::Destroy((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
