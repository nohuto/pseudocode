/*
 * XREFs of sub_18052CD60 @ 0x18052CD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052CD60(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( a4 )
  {
    *a4 = SHGetRestriction(0LL, a2, a3);
  }
  return v4;
}
