/*
 * XREFs of sub_180274A8C @ 0x180274A8C
 * Callers:
 *     ILAppendID @ 0x180274550 (ILAppendID.c)
 * Callees:
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     sub_180274370 @ 0x180274370 (sub_180274370.c)
 */

void *__fastcall sub_180274A8C(__int64 pv, unsigned int a2)
{
  void *v2; // rbx
  unsigned int v3; // edi

  v2 = (void *)pv;
  v3 = a2 + 256;
  if ( a2 + 256 < a2 )
    return 0LL;
  if ( !pv )
    return sub_1800E3744(v3);
  if ( sub_180274370(pv) < (unsigned __int64)a2 )
    return CoTaskMemRealloc(v2, v3);
  return v2;
}
