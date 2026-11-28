/*
 * XREFs of sub_1800C6A40 @ 0x1800C6A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5460 @ 0x1800F5460 (sub_1800F5460.c)
 */

__int64 __fastcall sub_1800C6A40(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
    sub_1800F5460(v4 + 80);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
