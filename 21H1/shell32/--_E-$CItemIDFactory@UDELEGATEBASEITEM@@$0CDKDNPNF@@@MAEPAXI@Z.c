/*
 * XREFs of ??_E?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MAEPAXI@Z @ 0x69CBA480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MAE@XZ @ 0x69CBA42D (--1-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MAE@XZ.c)
 */

_DWORD *__thiscall CItemIDFactory<DELEGATEBASEITEM,597942229>::`vector deleting destructor'(_DWORD *lpMem, char a2)
{
  HANDLE ProcessHeap; // eax

  CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(lpMem);
  if ( (a2 & 1) != 0 && lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return lpMem;
}
