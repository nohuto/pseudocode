/*
 * XREFs of sub_1803DBBE8 @ 0x1803DBBE8
 * Callers:
 *     sub_1803DAA38 @ 0x1803DAA38 (sub_1803DAA38.c)
 *     sub_1803DAB10 @ 0x1803DAB10 (sub_1803DAB10.c)
 *     sub_1803DABF8 @ 0x1803DABF8 (sub_1803DABF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DBBE8(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_1805C2640;
  *(_QWORD *)(a1 + 8) = off_1805C23A0;
  *(_QWORD *)(a1 + 16) = off_1805C23C0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805C3350;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 8) = off_1805C33C8;
  *(_QWORD *)(a1 + 16) = off_1805C3330;
  return a1;
}
