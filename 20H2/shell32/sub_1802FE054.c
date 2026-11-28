/*
 * XREFs of sub_1802FE054 @ 0x1802FE054
 * Callers:
 *     sub_1802FD848 @ 0x1802FD848 (sub_1802FD848.c)
 *     sub_1802FE020 @ 0x1802FE020 (sub_1802FE020.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FE054(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = off_1805BA118;
  *(_QWORD *)(a1 + 16) = off_1805BA148;
  *(IID *)(a1 + 28) = stru_180602260;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 512LL;
  *(_OWORD *)(a1 + 80) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 16);
  return a1;
}
