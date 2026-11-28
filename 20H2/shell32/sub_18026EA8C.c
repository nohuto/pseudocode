/*
 * XREFs of sub_18026EA8C @ 0x18026EA8C
 * Callers:
 *     sub_18026EDD4 @ 0x18026EDD4 (sub_18026EDD4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026EA8C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B5498;
  *(_QWORD *)(a1 + 24) = off_1805B5538;
  *(_QWORD *)(a1 + 32) = off_1805B16A8;
  *(_QWORD *)(a1 + 48) = off_1805A6F30;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = &off_1805B56D0;
  *(_QWORD *)(a1 + 8) = off_1805B5778;
  *(_QWORD *)(a1 + 16) = off_1805B5828;
  *(_QWORD *)(a1 + 24) = off_1805B5848;
  *(_QWORD *)(a1 + 32) = off_1805B57D8;
  *(_QWORD *)(a1 + 40) = off_1805B5808;
  *(_QWORD *)(a1 + 48) = off_1805B56A8;
  *(_DWORD *)(a1 + 76) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
