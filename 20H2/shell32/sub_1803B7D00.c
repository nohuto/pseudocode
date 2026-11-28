/*
 * XREFs of sub_1803B7D00 @ 0x1803B7D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B7D00(__int64 a1, unsigned int a2, int *a3)
{
  int v3; // r9d
  int v4; // ecx

  if ( a2 >= 2 )
  {
    v4 = 0;
    v3 = -2147024809;
  }
  else
  {
    v3 = 0;
    v4 = *((_DWORD *)&unk_180598E44 + 8 * a2);
  }
  *a3 = v4;
  if ( v3 >= 0 )
    *a3 = v4 | 0x200;
  return (unsigned int)v3;
}
