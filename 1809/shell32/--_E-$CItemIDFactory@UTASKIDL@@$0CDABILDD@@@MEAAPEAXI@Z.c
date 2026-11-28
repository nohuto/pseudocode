/*
 * XREFs of ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x180241FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180241EC4 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<TASKIDL,587303731>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
