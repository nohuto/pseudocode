/*
 * XREFs of sub_1803D16E4 @ 0x1803D16E4
 * Callers:
 *     sub_1803D89A0 @ 0x1803D89A0 (sub_1803D89A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D16E4(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 160) = -1;
  *(_QWORD *)a1 = off_1805C1B80;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C1BF0;
  *(_QWORD *)(a1 + 16) = off_1805C1B30;
  *(_QWORD *)(a1 + 24) = off_1805C1B58;
  *(_QWORD *)(a1 + 32) = off_1805C1AC0;
  *(_QWORD *)(a1 + 40) = off_1805C1AE8;
  *(_QWORD *)(a1 + 48) = off_1805C1C58;
  *(_QWORD *)(a1 + 64) = off_1805C1C88;
  *(_DWORD *)(a1 + 72) = 1;
  *(_DWORD *)(a1 + 152) = 1;
  result = a1;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
