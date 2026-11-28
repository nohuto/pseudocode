/*
 * XREFs of sub_180586E40 @ 0x180586E40
 * Callers:
 *     sub_180586CBC @ 0x180586CBC (sub_180586CBC.c)
 * Callees:
 *     sub_18006EA7C @ 0x18006EA7C (sub_18006EA7C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180586E40(__int64 a1)
{
  __int64 v2; // rcx

  sub_18006EA7C(a1);
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805D2E40;
  *(_QWORD *)(a1 + 8) = off_1805D2E10;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_1805D2D90;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805D2DB8;
  return a1;
}
