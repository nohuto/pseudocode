/*
 * XREFs of ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x180286B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180286964 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
