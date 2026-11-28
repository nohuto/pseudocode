/*
 * XREFs of sub_1804528C4 @ 0x1804528C4
 * Callers:
 *     sub_1804527A8 @ 0x1804527A8 (sub_1804527A8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804528C4(LPCWCH lpString1, __int64 a2)
{
  __int64 v4; // rdi

  if ( *(_WORD *)a2 != 4127 && *(_WORD *)a2 != 4104 )
    return 0;
  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 8) )
    return 0;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(*(_QWORD *)(a2 + 16) + 8 * v4), -1, 0) != 2 )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= *(_DWORD *)(a2 + 8) )
      return 0;
  }
  return 1;
}
