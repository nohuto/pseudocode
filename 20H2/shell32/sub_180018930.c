/*
 * XREFs of sub_180018930 @ 0x180018930
 * Callers:
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     sub_1800205A0 @ 0x1800205A0 (sub_1800205A0.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 *     sub_18027EEA0 @ 0x18027EEA0 (sub_18027EEA0.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 *     sub_1803C56BC @ 0x1803C56BC (sub_1803C56BC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180018930(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
    goto LABEL_4;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
LABEL_4:
    a1[1] = (__int64 **)v2;
  }
  return v2 != 0LL;
}
