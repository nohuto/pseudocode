/*
 * XREFs of sub_18043D04C @ 0x18043D04C
 * Callers:
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 * Callees:
 *     sub_18043D09C @ 0x18043D09C (sub_18043D09C.c)
 *     sub_18043D364 @ 0x18043D364 (sub_18043D364.c)
 */

__int64 __fastcall sub_18043D04C(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  int v5; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2 - 2;
  if ( v3 )
  {
    v4 = v3 - 998;
    if ( !v4 )
    {
      v5 = sub_18043D364(a1, 1LL, &v7);
      if ( v5 >= 0 )
        return v7 != 0;
      return (unsigned int)v5;
    }
    if ( v4 == 1 )
      return (unsigned int)sub_18043D09C();
  }
  return v2;
}
