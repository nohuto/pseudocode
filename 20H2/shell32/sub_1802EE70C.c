/*
 * XREFs of sub_1802EE70C @ 0x1802EE70C
 * Callers:
 *     sub_1802EEB10 @ 0x1802EEB10 (sub_1802EEB10.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 */

__int64 (__fastcall *__fastcall sub_1802EE70C(_QWORD *a1))(__int64)
{
  void *v2; // rcx

  *a1 = &off_1805B7FF0;
  v2 = (void *)a1[3];
  if ( v2 )
    CloseThemeData(v2);
  return sub_18001B2F0(a1[4]);
}
