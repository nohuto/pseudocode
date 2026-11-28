/*
 * XREFs of sub_1800F06A4 @ 0x1800F06A4
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_1800F05D0 @ 0x1800F05D0 (sub_1800F05D0.c)
 *     sub_18027CF80 @ 0x18027CF80 (sub_18027CF80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F06A4(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 400);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 344);
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
