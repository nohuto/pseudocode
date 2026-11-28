/*
 * XREFs of sub_1800AD2F0 @ 0x1800AD2F0
 * Callers:
 *     sub_1800ABA7C @ 0x1800ABA7C (sub_1800ABA7C.c)
 *     sub_180531098 @ 0x180531098 (sub_180531098.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AD2F0(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 88) &= ~1u;
  *(_DWORD *)(a1 + 92) = -1;
  *(_QWORD *)a1 = off_18059A560;
  *(_QWORD *)(a1 + 16) = off_18059A500;
  *(_QWORD *)(a1 + 24) = off_18059A4C8;
  *(_QWORD *)(a1 + 32) = off_18059A488;
  *(_QWORD *)(a1 + 40) = off_18059A460;
  *(_QWORD *)(a1 + 48) = off_18059A440;
  *(_QWORD *)(a1 + 56) = off_18059A420;
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
