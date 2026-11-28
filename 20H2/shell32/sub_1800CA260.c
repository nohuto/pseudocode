/*
 * XREFs of sub_1800CA260 @ 0x1800CA260
 * Callers:
 *     sub_1800CA3A0 @ 0x1800CA3A0 (sub_1800CA3A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800CA260(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_18059E1D8;
  *(_QWORD *)(a1 + 16) = off_18059E178;
  *(_QWORD *)(a1 + 24) = off_18059E148;
  *(_QWORD *)(a1 + 32) = off_18059E128;
  *(_QWORD *)(a1 + 40) = off_18059E0F0;
  *(_QWORD *)(a1 + 48) = off_18059E0D0;
  *(_QWORD *)(a1 + 56) = off_18059E0A8;
  *(_QWORD *)(a1 + 64) = off_18059E040;
  *(_QWORD *)(a1 + 72) = off_18059E018;
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  return result;
}
