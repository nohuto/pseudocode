/*
 * XREFs of sub_1803F7210 @ 0x1803F7210
 * Callers:
 *     sub_1803F6E2C @ 0x1803F6E2C (sub_1803F6E2C.c)
 *     sub_1803F700C @ 0x1803F700C (sub_1803F700C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F7210(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = off_1805B3858;
  *(_QWORD *)a1 = &off_1805C48F8;
  *(_QWORD *)(a1 + 8) = off_1805C4898;
  *(_DWORD *)(a1 + 20) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &off_1805C4990;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C4970;
  return a1;
}
