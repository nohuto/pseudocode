/*
 * XREFs of sub_1C0060540 @ 0x1C0060540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0061F9C @ 0x1C0061F9C (sub_1C0061F9C.c)
 */

__int64 __fastcall sub_1C0060540(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 144);
  if ( v3 && *(_QWORD *)(v3 + 928) )
    sub_1C0061F9C();
  sub_1C0041C6C(a3, 3LL, a3);
  return 0LL;
}
