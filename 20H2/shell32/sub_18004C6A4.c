/*
 * XREFs of sub_18004C6A4 @ 0x18004C6A4
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004C4BC @ 0x18004C4BC (sub_18004C4BC.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 *     sub_18027ECF0 @ 0x18027ECF0 (sub_18027ECF0.c)
 *     sub_18027FE04 @ 0x18027FE04 (sub_18027FE04.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18004C6A4(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
  }
  else
  {
    v2 = 0LL;
    if ( !*a1 )
      return v2 != 0LL;
    v2 = **a1;
  }
  a1[1] = (__int64 **)v2;
  return v2 != 0LL;
}
