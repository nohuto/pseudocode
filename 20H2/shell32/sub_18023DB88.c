/*
 * XREFs of sub_18023DB88 @ 0x18023DB88
 * Callers:
 *     sub_18024431C @ 0x18024431C (sub_18024431C.c)
 * Callees:
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

__int64 __fastcall sub_18023DB88(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  __int64 v7; // rcx
  __int64 v8; // r9

  sub_18023DA2C(a1, &xmmword_180601F30, a3);
  *(_QWORD *)(v7 + 8) = off_1805B3A08;
  *(_QWORD *)v7 = off_1805B3B88;
  *(_QWORD *)(v7 + 16) = off_1805B39E0;
  *(_DWORD *)(v7 + 152) = a5;
  *(_OWORD *)(v7 + 156) = *(_OWORD *)v8;
  *(_DWORD *)(v7 + 172) = *(_DWORD *)(v8 + 16);
  *(_DWORD *)(v7 + 176) = a6;
  *(_DWORD *)(v7 + 180) = a7;
  return v7;
}
