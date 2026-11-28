/*
 * XREFs of sub_1802803E0 @ 0x1802803E0
 * Callers:
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_18010A29C @ 0x18010A29C (sub_18010A29C.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 *     sub_18027F888 @ 0x18027F888 (sub_18027F888.c)
 *     sub_18027FA70 @ 0x18027FA70 (sub_18027FA70.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802803E0(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
LABEL_5:
    a1[1] = (__int64 **)v2;
    return v2 != 0LL;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
    goto LABEL_5;
  }
  return v2 != 0LL;
}
