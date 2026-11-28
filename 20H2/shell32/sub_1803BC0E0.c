/*
 * XREFs of sub_1803BC0E0 @ 0x1803BC0E0
 * Callers:
 *     sub_1803BCB6C @ 0x1803BCB6C (sub_1803BCB6C.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18025141C @ 0x18025141C (sub_18025141C.c)
 *     sub_1803BCD54 @ 0x1803BCD54 (sub_1803BCD54.c)
 */

__int64 __fastcall sub_1803BC0E0(__int64 a1)
{
  __int64 result; // rax

  dword_1806DB95C = 0;
  *(_QWORD *)&qword_1806D5B60 = 0x1E0000007DLL;
  *(_QWORD *)&qword_1806D5B50 = 0xFF0000001BLL;
  dword_1806D5B44 = 8;
  dword_1806D5B48 = 7;
  dword_1806D5B40 = 5;
  *(_QWORD *)&qword_1806D5B58 = 0x1090000009ELL;
  sub_18025141C(*(_QWORD *)(a1 + 40), &qword_1806D5B60);
  sub_18025141C(*(_QWORD *)(a1 + 40), &qword_1806D5B50);
  sub_18025141C(*(_QWORD *)(a1 + 40), &qword_1806D5B58);
  sub_18006D4E0(*(_QWORD *)(a1 + 40), &dword_1806D5B44, 0LL);
  sub_18006D4E0(*(_QWORD *)(a1 + 40), &dword_1806D5B48, 0LL);
  sub_18006D4E0(*(_QWORD *)(a1 + 40), 0LL, &dword_1806D5B40);
  dword_1806DA880 = sub_1803BCD54(5LL, 256LL);
  dword_1806DA884 = sub_1803BCD54(5LL, 96LL);
  dword_1806DA888 = sub_1803BCD54(5LL, 48LL);
  dword_1806DA88C = sub_1803BCD54(5LL, 16LL);
  LODWORD(qword_1806DA890) = sub_1803BCD54(3LL, 16LL);
  HIDWORD(qword_1806DA890) = sub_1803BCD54(4LL, 16LL);
  dword_1806DA898 = sub_1803BCD54(6LL, 48LL);
  result = sub_1803BCD54(8LL, 32LL);
  dword_1806DA89C = result;
  dword_1806DB95C = 1;
  return result;
}
