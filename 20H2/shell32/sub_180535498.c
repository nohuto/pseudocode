/*
 * XREFs of sub_180535498 @ 0x180535498
 * Callers:
 *     sub_1805373A0 @ 0x1805373A0 (sub_1805373A0.c)
 *     sub_18055445C @ 0x18055445C (sub_18055445C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180535498(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805D05A0;
  *(_QWORD *)(a1 + 8) = off_1805D0530;
  *(_QWORD *)(a1 + 16) = off_1805D04F0;
  *(_QWORD *)(a1 + 24) = off_1805D0580;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 32) = off_1805D0550;
  *(_QWORD *)(a1 + 40) = off_1805D0478;
  *(_QWORD *)(a1 + 136) = off_1805D0420;
  *(_QWORD *)(a1 + 144) = off_1805D04C8;
  *(_QWORD *)(a1 + 152) = off_1805D0490;
  *(_QWORD *)(a1 + 160) = off_1805D0400;
  result = a1;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 216) = 1;
  return result;
}
