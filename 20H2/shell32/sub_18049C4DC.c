/*
 * XREFs of sub_18049C4DC @ 0x18049C4DC
 * Callers:
 *     sub_18049DCB0 @ 0x18049DCB0 (sub_18049DCB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049C4DC(__int64 a1, _DWORD *a2)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_1805CBFA0;
  *(_QWORD *)(a1 + 8) = off_1805CBF80;
  *(_QWORD *)(a1 + 16) = off_1805CC050;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = off_1805CBEB0;
  *(_QWORD *)(a1 + 8) = off_1805CBF60;
  *(_QWORD *)(a1 + 16) = off_1805CBF28;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  return a1;
}
