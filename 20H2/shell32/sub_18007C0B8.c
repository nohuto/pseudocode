/*
 * XREFs of sub_18007C0B8 @ 0x18007C0B8
 * Callers:
 *     sub_18007B540 @ 0x18007B540 (sub_18007B540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007C0B8(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned __int16 v3; // bx

  v3 = 0;
  if ( *(__int16 *)(a1 + 24) <= 0 )
    return 0xFFFFLL;
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * (__int16)v3) != a3
       || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(a1 + 32) + 8LL * (__int16)v3), -1, a2, -1, 1) != 2 )
  {
    if ( ++v3 >= *(_WORD *)(a1 + 24) )
      return 0xFFFFLL;
  }
  return v3;
}
