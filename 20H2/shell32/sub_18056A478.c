/*
 * XREFs of sub_18056A478 @ 0x18056A478
 * Callers:
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18056A478(LPCWCH lpString1)
{
  bool v1; // bl
  unsigned __int64 i; // rdi

  v1 = 0;
  for ( i = 0LL; i < 19; ++i )
  {
    if ( v1 )
      break;
    v1 = CompareStringOrdinal(lpString1, -1, off_1805DE0D0[i], -1, 1) == 2;
  }
  return v1;
}
