/*
 * XREFs of sub_1C00439A4 @ 0x1C00439A4
 * Callers:
 *     sub_1C000AE88 @ 0x1C000AE88 (sub_1C000AE88.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C006B894 @ 0x1C006B894 (sub_1C006B894.c)
 *     sub_1C006BD4C @ 0x1C006BD4C (sub_1C006BD4C.c)
 */

__int64 __fastcall sub_1C00439A4(__int64 a1, __int64 a2, bool *a3)
{
  int v3; // ebx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  v3 = 0;
  v8 = 0LL;
  *a3 = 0;
  if ( a2 && !*(_BYTE *)(a1 + 48) )
  {
    v3 = sub_1C006B894(a1, &P);
    if ( v3 >= 0 )
    {
      v3 = sub_1C006BD4C(a2, P, &v8);
      if ( v3 >= 0 )
        *a3 = v8 != 0;
    }
    if ( P )
      ExFreePoolWithTag(P, 0x42696350u);
  }
  return (unsigned int)v3;
}
