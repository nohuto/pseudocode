/*
 * XREFs of sub_1804C28A4 @ 0x1804C28A4
 * Callers:
 *     sub_1804C2768 @ 0x1804C2768 (sub_1804C2768.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C28A4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805A6F30;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = off_1805CD098;
  *(_QWORD *)a1 = &off_1805CD0D8;
  *(_QWORD *)(a1 + 24) = off_1805CD108;
  *(_QWORD *)(a1 + 32) = off_1805CD148;
  *(_QWORD *)(a1 + 40) = off_1805CD168;
  *(_DWORD *)(a1 + 52) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = &off_1805CD318;
  *(_QWORD *)(a1 + 24) = off_1805CD348;
  *(_QWORD *)(a1 + 32) = off_1805CD388;
  *(_QWORD *)(a1 + 40) = off_1805CD3A8;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}
