/*
 * XREFs of sub_18026ED08 @ 0x18026ED08
 * Callers:
 *     sub_18026E9D4 @ 0x18026E9D4 (sub_18026E9D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026ED08(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = off_1805A6F30;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805B5880;
  *(_QWORD *)(a1 + 8) = off_1805B58E8;
  *(_QWORD *)(a1 + 16) = off_1805B5908;
  *(_QWORD *)(a1 + 24) = off_1805B58C0;
  *(_DWORD *)(a1 + 52) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805B5A18;
  *(_QWORD *)(a1 + 8) = off_1805B5930;
  *(_QWORD *)(a1 + 16) = off_1805B5950;
  *(_QWORD *)(a1 + 24) = off_1805B58C0;
  result = a1;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 68) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  return result;
}
