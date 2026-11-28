/*
 * XREFs of sub_18001FBA8 @ 0x18001FBA8
 * Callers:
 *     sub_18001FAC0 @ 0x18001FAC0 (sub_18001FAC0.c)
 * Callees:
 *     sub_18006EA7C @ 0x18006EA7C (sub_18006EA7C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001FBA8(__int64 a1)
{
  __int64 v2; // rcx

  sub_18006EA7C();
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = off_180597338;
  *(_QWORD *)(a1 + 8) = off_180597318;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)a1 = off_1805972D0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805972B0;
  return a1;
}
