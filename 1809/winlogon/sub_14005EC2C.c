/*
 * XREFs of sub_14005EC2C @ 0x14005EC2C
 * Callers:
 *     sub_14005E874 @ 0x14005E874 (sub_14005E874.c)
 *     sub_14005EA80 @ 0x14005EA80 (sub_14005EA80.c)
 * Callees:
 *     sub_1400377B8 @ 0x1400377B8 (sub_1400377B8.c)
 */

__int64 __fastcall sub_14005EC2C(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  sub_1400377B8(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v4 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = v4;
  result = a1;
  *(_BYTE *)(a2 + 24) = 0;
  return result;
}
