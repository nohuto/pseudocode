/*
 * XREFs of sub_180511FD4 @ 0x180511FD4
 * Callers:
 *     sub_1805145C8 @ 0x1805145C8 (sub_1805145C8.c)
 * Callees:
 *     sub_1803C1D00 @ 0x1803C1D00 (sub_1803C1D00.c)
 */

__int64 __fastcall sub_180511FD4(__int64 a1, __int64 a2)
{
  sub_1803C1D00(a1, a2);
  *(_DWORD *)(a1 + 168) = 1024;
  *(_QWORD *)a1 = &off_1805CF230;
  *(_QWORD *)(a1 + 8) = off_1805C0EB0;
  *(_QWORD *)(a1 + 16) = off_1805C0E20;
  *(_QWORD *)(a1 + 24) = off_1805C0E40;
  *(_QWORD *)(a1 + 32) = off_1805C1060;
  *(_QWORD *)(a1 + 40) = off_1805C1098;
  *(_QWORD *)(a1 + 48) = off_1805C1040;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
