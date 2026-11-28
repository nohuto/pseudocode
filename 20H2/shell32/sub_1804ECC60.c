/*
 * XREFs of sub_1804ECC60 @ 0x1804ECC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4120 @ 0x1800C4120 (sub_1800C4120.c)
 */

char __fastcall sub_1804ECC60(__int64 a1, _QWORD *a2)
{
  __int64 **v2; // rcx

  v2 = sub_1800C4120(a2);
  if ( v2 )
    return *((_BYTE *)v2 + 8) == 0;
  else
    return 5;
}
