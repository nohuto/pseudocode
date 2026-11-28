/*
 * XREFs of sub_180352A10 @ 0x180352A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035116C @ 0x18035116C (sub_18035116C.c)
 */

__int64 __fastcall sub_180352A10(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = sub_18035116C(a1, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 == 12;
  return v2;
}
