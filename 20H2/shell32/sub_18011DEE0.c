/*
 * XREFs of sub_18011DEE0 @ 0x18011DEE0
 * Callers:
 *     sub_18000E80C @ 0x18000E80C (sub_18000E80C.c)
 *     sub_18000F19C @ 0x18000F19C (sub_18000F19C.c)
 *     sub_18055797C @ 0x18055797C (sub_18055797C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18011DEE0(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
