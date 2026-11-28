/*
 * XREFs of ??_G?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAAPEAXI@Z @ 0x180517AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAA@XZ @ 0x180517A0C (--1-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::`scalar deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
