/*
 * XREFs of sub_1803F70C4 @ 0x1803F70C4
 * Callers:
 *     sub_1803F6F94 @ 0x1803F6F94 (sub_1803F6F94.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F70C4(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_1805C47F0;
  *(_QWORD *)(a1 + 8) = off_1805C48D8;
  *(_QWORD *)(a1 + 16) = off_1805C48B8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)a1 = &off_1805C4A00;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C49E0;
  *(_QWORD *)(a1 + 16) = off_1805C4AA8;
  *(_DWORD *)(a1 + 92) = -1;
  *(_DWORD *)(a1 + 96) = -1;
  result = a1;
  *(_BYTE *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 108) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_WORD *)(a1 + 256) = 0;
  *(IID *)(a1 + 240) = stru_180602260;
  *(_WORD *)(a1 + 276) = 0;
  *(IID *)(a1 + 260) = stru_180602260;
  return result;
}
