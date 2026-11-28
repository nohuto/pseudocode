/*
 * XREFs of sub_180457AC4 @ 0x180457AC4
 * Callers:
 *     sub_180457864 @ 0x180457864 (sub_180457864.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180457AC4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B5498;
  *(_QWORD *)(a1 + 8) = off_1805B16A8;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_1805C8380;
  *(_QWORD *)(a1 + 8) = off_1805C8428;
  *(_QWORD *)(a1 + 16) = off_1805C84A8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C82D8;
  *(_QWORD *)(a1 + 8) = off_1805C8458;
  *(_QWORD *)(a1 + 16) = off_1805C8488;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
