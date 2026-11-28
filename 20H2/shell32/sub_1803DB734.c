/*
 * XREFs of sub_1803DB734 @ 0x1803DB734
 * Callers:
 *     sub_1803DCD50 @ 0x1803DCD50 (sub_1803DCD50.c)
 * Callees:
 *     sub_1803DB4E4 @ 0x1803DB4E4 (sub_1803DB4E4.c)
 *     sub_1803DB654 @ 0x1803DB654 (sub_1803DB654.c)
 */

__int64 __fastcall sub_1803DB734(__int64 a1)
{
  __int64 result; // rax

  sub_1803DB654((_QWORD *)a1);
  *(_QWORD *)a1 = off_1805C2D30;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C2D68;
  *(_QWORD *)(a1 + 16) = off_1805C2CD0;
  *(_QWORD *)(a1 + 24) = off_1805C2CF0;
  *(_QWORD *)(a1 + 32) = off_1805C2C40;
  *(_QWORD *)(a1 + 40) = off_1805C2C90;
  *(_QWORD *)(a1 + 48) = off_1805C2BC8;
  *(_QWORD *)(a1 + 56) = off_1805C2C10;
  *(_QWORD *)(a1 + 64) = off_1805C2E40;
  *(_QWORD *)(a1 + 72) = off_1805C2E80;
  *(_QWORD *)(a1 + 80) = off_1805C2DE0;
  *(_QWORD *)(a1 + 88) = off_1805C2E20;
  *(_QWORD *)(a1 + 96) = off_1805C2D90;
  *(_QWORD *)(a1 + 112) = off_1805C2DB8;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  sub_1803DB4E4((RTL_SRWLOCK *)(a1 + 224));
  *(_QWORD *)(a1 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 2;
  *(_QWORD *)(a1 + 288) = 0LL;
  return result;
}
