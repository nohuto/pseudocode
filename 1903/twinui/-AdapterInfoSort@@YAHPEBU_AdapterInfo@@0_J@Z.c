/*
 * XREFs of ?AdapterInfoSort@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18041C3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AdapterInfoSort(const _LUID *p1, const _LUID *p2, __int64 __formal)
{
  char HighPart; // al

  HighPart = p1[3].HighPart;
  if ( HighPart == LOBYTE(p2[3].HighPart) )
    return LUIDCompare(p1, p2);
  else
    return HighPart != 0 ? -1 : 1;
}
