/*
 * XREFs of ??_E?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x18032D440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x18001C06C (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CItemIDFactory<ITEM_ID,427229478>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
