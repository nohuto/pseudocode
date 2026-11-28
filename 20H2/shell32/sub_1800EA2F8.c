/*
 * XREFs of sub_1800EA2F8 @ 0x1800EA2F8
 * Callers:
 *     sub_1800EA400 @ 0x1800EA400 (sub_1800EA400.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800C76E8 @ 0x1800C76E8 (sub_1800C76E8.c)
 */

__int64 __fastcall sub_1800EA2F8(__int64 a1)
{
  __int64 result; // rax

  sub_1800C76E8((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 64) = 1;
  *(_BYTE *)(a1 + 1393) = 0;
  *(_QWORD *)a1 = &off_18059D310;
  *(_QWORD *)(a1 + 8) = off_18059D2E8;
  *(_QWORD *)(a1 + 16) = off_18059D2C0;
  *(_QWORD *)(a1 + 24) = off_18059D288;
  *(_QWORD *)(a1 + 32) = off_18059D268;
  *(_QWORD *)(a1 + 40) = off_18059D180;
  *(_QWORD *)(a1 + 56) = off_18059D158;
  *(_QWORD *)(a1 + 1376) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  *(_QWORD *)(a1 + 1416) = 0LL;
  *(_QWORD *)(a1 + 1424) = 0LL;
  *(_QWORD *)(a1 + 1432) = 0LL;
  *(_QWORD *)(a1 + 1440) = 0LL;
  *(_QWORD *)(a1 + 1448) = 0LL;
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1464) = 0LL;
  *(_DWORD *)(a1 + 1372) = sub_18004C280();
  result = a1;
  *(_QWORD *)(a1 + 1152) = 0LL;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_QWORD *)(a1 + 1232) = 0LL;
  *(_QWORD *)(a1 + 1328) = 0LL;
  *(_QWORD *)(a1 + 1336) = 0LL;
  *(_QWORD *)(a1 + 1144) = 0LL;
  *(_DWORD *)(a1 + 1256) = 0x80000000;
  return result;
}
