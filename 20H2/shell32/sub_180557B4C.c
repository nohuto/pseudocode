/*
 * XREFs of sub_180557B4C @ 0x180557B4C
 * Callers:
 *     sub_1804EBBC0 @ 0x1804EBBC0 (sub_1804EBBC0.c)
 *     sub_1804EBC2C @ 0x1804EBC2C (sub_1804EBC2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180557B4C(unsigned int a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  *a2 = 0LL;
  v2 = 0;
  v3 = -2147024809;
  do
  {
    if ( v2 >= 6 )
      break;
    if ( *((_DWORD *)&unk_1805DDD20 + 8 * v2) == a1 )
    {
      *a2 = (char *)&unk_1805DDD20 + 32 * a1;
      v3 = 0;
    }
    ++v2;
  }
  while ( v3 < 0 );
  return (unsigned int)v3;
}
