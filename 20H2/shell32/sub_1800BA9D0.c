/*
 * XREFs of sub_1800BA9D0 @ 0x1800BA9D0
 * Callers:
 *     sub_1800BA964 @ 0x1800BA964 (sub_1800BA964.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BA9D0(__int64 a1)
{
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = off_18059B3C8;
  *(_QWORD *)(a1 + 8) = off_18059B398;
  *(_QWORD *)(a1 + 16) = off_18059B378;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = off_18059B340;
  *(_QWORD *)(a1 + 8) = off_18059B310;
  *(_QWORD *)(a1 + 16) = off_18059B2F0;
  *(_BYTE *)(a1 + 552) = 0;
  return a1;
}
