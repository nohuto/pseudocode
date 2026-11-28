/*
 * XREFs of sub_1803B2530 @ 0x1803B2530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B2530(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = 0;
  if ( a2 >= 2 )
  {
    v4 = -2147024809;
  }
  else
  {
    v4 = 0;
    v3 = *((_DWORD *)&unk_1805D6624 + 8 * a2);
  }
  *a3 = v3;
  return v4;
}
