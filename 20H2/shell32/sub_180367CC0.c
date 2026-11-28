/*
 * XREFs of sub_180367CC0 @ 0x180367CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

__int64 __fastcall sub_180367CC0(__int64 a1, _DWORD *a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (int)sub_180559A68(&v4) >= 0 )
    *a2 |= 2u;
  return 0LL;
}
