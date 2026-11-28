/*
 * XREFs of sub_1804E7F9C @ 0x1804E7F9C
 * Callers:
 *     sub_1804E8090 @ 0x1804E8090 (sub_1804E8090.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E8AB4 @ 0x1804E8AB4 (sub_1804E8AB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E7F9C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805CDF38;
  *(_QWORD *)(a1 + 16) = off_1805CDF68;
  *(_QWORD *)(a1 + 40) = off_1805CDF90;
  *(_QWORD *)(a1 + 48) = off_1805CDFC8;
  sub_1800A6FD0((volatile __int64 *)(a1 + 5480), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 5488), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 5496), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 5504), 0LL);
  v2 = *(_QWORD *)(a1 + 5528);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(a1 + 5528) = 0LL;
  }
  sub_1804E8AB4(&qword_1806D8768);
  *(_QWORD *)(a1 + 16) = &off_1805AB8A0;
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
