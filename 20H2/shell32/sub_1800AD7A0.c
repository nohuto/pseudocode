/*
 * XREFs of sub_1800AD7A0 @ 0x1800AD7A0
 * Callers:
 *     sub_18013D5A0 @ 0x18013D5A0 (sub_18013D5A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800AD7A0(_QWORD *a1)
{
  void *v1; // rcx

  v1 = (void *)a1[2];
  if ( v1 )
    CoTaskMemFree(v1);
}
